# Homework 1: Generic Linked List Implementation

A C implementation of a generic linked list ADT (Abstract Data Type) that demonstrates the power of void pointers and function pointers for creating reusable data structures.

## Overview

This project implements a singly-linked list that can store any type of data. The key feature is that the list is **generic** — it doesn't care what data you store, as long as you provide a printer function to display it.

## Files

- **`hwk1.c`** — Main test driver that demonstrates list operations with both integers and strings
- **`List.h`** — Header file defining the List ADT interface and data structures
- **`List.c`** — Implementation of the linked list (not shown, but referenced in the build)
- **`Makefile`** — Build configuration for compiling and cleaning the project

## Key Features

### Generic Data Storage
The list uses `void *` pointers to store any data type, making it reusable for different applications.

### Custom Printer Functions
Each list is initialized with a printer function that knows how to display the specific data type:
```c
ListPtr L = createList( printNumber );  // for integers
ListPtr L = createList( printString );  // for strings
```

### Core Operations
- **`createList()`** — Create a new empty list with a printer function
- **`appendList()`** — Add an element to the end of the list
- **`getList()`** — Retrieve data at a specific index
- **`deleteList()`** — Remove an element at a given index
- **`lengthList()`** — Get the number of elements in the list
- **`printList()`** — Display all elements using the printer function
- **`destroyList()`** — Free all allocated memory

## Building & Running

### Compile
```bash
make
```

### Run
```bash
./hwk1
```

### Clean
```bash
make clean
```

## What the Test Driver Does

The program demonstrates:
1. Creating a numeric list and appending integers
2. Retrieving list length and printing all elements
3. Accessing individual elements by index
4. Deleting elements from the list at specific positions
5. Reusing the same list structure with a different data type (strings)
6. Error handling for invalid index deletions

## Learning Outcomes

This assignment reinforces understanding of:
- Linked list data structures
- Void pointers for generic programming
- Function pointers for customizable behavior
- Memory management and dynamic allocation
- Testing and validation of ADT implementations
