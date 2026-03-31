# my-projects2

# Postfix Calculator (C++)

This project is a simple postfix calculator implemented using the Stack data structure.

## Description
The program evaluates postfix expressions (Reverse Polish Notation) using stack operations such as push and pop.

## Features
- Supports basic operations: +, -, *, /
- Uses stack (LIFO)
- Handles errors:
  - Division by zero
  - Invalid expressions
  - Not enough operands

## How It Works
- The user enters a postfix expression
- The program reads each value
- Numbers are pushed into the stack
- Operators perform calculations using stack values
- The final result is displayed

## How to Run

### Compile
g++ src/main.cpp -o app

### Run
./app

## Example

### Input
3 4 + 2 *

### Output
Result: 14

## Concepts Used
- Stack (Data Structure)
- Algorithm
- Expression Evaluation

## Author
Sepehr Fallah
