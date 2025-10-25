#include "List.h"
#include <stdlib.h>
#include <stdio.h>

void printNumber( void *num )
{
	int *i = num;		// "casting" void * to int *
	printf( "%d    ", *i );	// print what i is pointing to
}

void printString( void *str )
{
	char *s = str;		// "casting" void * to char *
	printf( "%s    ", s );	// print string starting from s
}

int main(int argc, char **argv){


	void *data;
	int  value;
	int  num1 = 123;
	int  num2 = 321;
	char st1[100] = "hello";
	char st2[100] = "good bye";

	// Declare a new num list

	ListPtr L = createList( printNumber );
	 
	// Perform desired operation on list
	
	appendList( L, &num2 );
	appendList( L, &num1 );

	int len = lengthList( L );
	printf( "num list has %d elements\n", len );
	printList( L );
	printf( "\n" );

	destroyList( &L );

	printf( "num list after destroying it is: " );
	printList( L );
	printf( "-- \n" );

	L = createList( printNumber );	// why is this line needed?

	appendList( L, &num1 );
	appendList( L, &num2 );
	appendList( L, &num1 );

	len = lengthList( L );
	printf( "num list has %d elements\n", len );
	printList( L );
	printf( "\n" );

	for( int i=0; i<len; i++ ) {
	    data = getList( L, i );
	    if (data != NULL) {
		value = *(int *)data;	// contents of data after casting to int *
		printf( "%dth element of list is %d\n", i, value );
	    }
	}

	deleteList( L, 1 );
	len = lengthList( L );
	printf( "num list has %d elements\n", len );
	printList( L );
	printf( "\n" );

	// Declare a new list

	printf( "\nReuse L for strings\n" );
	
	destroyList(&L); //ADDED

	L = createList( printString );	// don't i need to call destroyList(L) 1st?

	appendList( L, st1 );
	appendList( L, st2 );

	len = lengthList( L );
	printf( "string list has %d elements\n", len );
	printList( L );
	printf( "\n" );
	
	destroyList(&L);//ADDED TO FIX MEMLEAKS


	// TODO:  add some code to test your deleteList()
	
	L = createList( printNumber );
	
	appendList(L, &num1);
	appendList(L, &num2);
	appendList(L, &num1);
	printf("\n");
	printf("\n");
	printf("list to begin with is: " );
	printf("\n");
	printList( L );

	printf("\n");

	deleteList(L, 1); //deleting the middle node (indx1)
	printf("after index 1 deleted (middle node)\n");
	printList(L); //this should only print 2 elem
	printf("\n");
	//
	deleteList(L, 0); //deleting the middle node (indx1)
	printf("after index 0 deleted (left node)\n");
	printList(L); //this should only print 1 elem
	
	printf("\n");
	printf("\n" );
		//now for the second test, I will try to delete index that doesnt exist
	
	data =deleteList(L,-60);
	printf("after invalid index -60 deleted \n");
	
	if (data) {
		printf("somehow deleted element at a invalid index that doesnt exist"); //if this prints thats very bad
	}
	else{
		printf("cant delete at that index"); //if this prints it passes
	}

	destroyList(&L);

	
	
	
}
