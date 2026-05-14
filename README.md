*This activity has been created as part of the 42 curriculum by lchehbi.*

# libft - A Custom C Standard Library

> A comprehensive C library implementing 42 standard library functions from scratch, following the rigorous 42 Norme coding standard with zero compiler warnings.

## Project Overview

`libft` is a foundational C library project that demonstrates mastery of low-level programming, memory management, and software engineering best practices. This project showcases the ability to implement complex algorithms, understand pointer manipulation, and maintain clean, maintainable code under strict constraints.

### Key Achievements

**42 functions implemented** - Complete recreation of essential C standard library functions  
**Memory management** - Dynamic memory allocation with `ft_calloc` and advanced pointer operations  
**String manipulation** - Advanced string processing with bounds checking  
**Linked lists** - Full linked list data structure with 8 dedicated functions  
**Strict coding standards** - 42 Norme compliance (no `for`, no `do...while`, no `switch`)  
**Zero warnings** - Clean compilation across multiple platforms  

## Technical Skills Demonstrated

- **C Programming**: Advanced pointer manipulation, memory allocation, string handling
- **Data Structures**: Linked lists, dynamic memory management
- **Software Engineering**: Code quality, documentation, testing best practices
- **Problem Solving**: Algorithm implementation, edge case handling, optimization
- **Development Workflow**: Compilation, debugging, version control integration

## Library Contents

### Character Classification & Conversion (7 functions)
- `ft_isalpha` - Checks if a character is alphabetic (a-z, A-Z)
- `ft_isdigit` - Checks if a character is a digit (0-9)
- `ft_isalnum` - Checks if a character is alphanumeric (letter or digit)
- `ft_isascii` - Checks if a character is within the ASCII range (0-127)
- `ft_isprint` - Checks if a character is printable (ASCII 32-126)
- `ft_toupper` - Converts a lowercase letter to uppercase
- `ft_tolower` - Converts an uppercase letter to lowercase

### Memory Operations (7 functions)
- `ft_memset` - Fills a memory area with a specific byte value
- `ft_bzero` - Sets a memory area to zero
- `ft_memcpy` - Copies a memory area (non-overlapping)
- `ft_memmove` - Copies a memory area (handles overlapping regions)
- `ft_memchr` - Searches for a byte in a memory area
- `ft_memcmp` - Compares two memory areas byte by byte
- `ft_calloc` - Allocates memory for an array and initializes it to zero

### String Operations (14 functions)
- `ft_strlen` - Returns the length of a string (excluding null terminator)
- `ft_strlcpy` - Safely copies a string with size limit (returns intended length)
- `ft_strlcat` - Safely concatenates a string with size limit (returns resulting length)
- `ft_strchr` - Searches for the first occurrence of a character in a string
- `ft_strrchr` - Searches for the last occurrence of a character in a string
- `ft_strnstr` - Searches for a substring within a limited string length
- `ft_strncmp` - Compares two strings up to a specified number of characters
- `ft_strdup` - Duplicates a string (allocates new memory and copies content)
- `ft_substr` - Extracts a substring starting at index with specified length
- `ft_strjoin` - Concatenates two strings into a new allocated string
- `ft_strtrim` - Removes specified characters from the beginning and end
- `ft_split` - Splits a string by a delimiter into an array of strings
- `ft_strmapi` - Applies a function to each character to create a new string
- `ft_striteri` - Applies a function to each character of a string (in-place)

### Conversion & Output (6 functions)
- `ft_atoi` - Converts a string to an integer
- `ft_itoa` - Converts an integer to a string representation
- `ft_putchar_fd` - Writes a character to a file descriptor
- `ft_putstr_fd` - Writes a string to a file descriptor
- `ft_putendl_fd` - Writes a string followed by a newline to a file descriptor
- `ft_putnbr_fd` - Writes an integer to a file descriptor

### Linked List Utilities (8 functions)
- `ft_lstnew` - Creates a new linked list node with given content
- `ft_lstadd_front` - Adds a node at the beginning of a linked list
- `ft_lstadd_back` - Adds a node at the end of a linked list
- `ft_lstsize` - Returns the number of nodes in a linked list
- `ft_lstlast` - Returns the last node of a linked list
- `ft_lstiter` - Applies a function to the content of each list node
- `ft_lstdelone` - Deletes a single node and frees its content
- `ft_lstclear` - Deletes all nodes of a linked list and frees memory
- `ft_lstmap` - Creates a new linked list by applying a function to each node

## How to Use

### Compilation

```bash
# Compile the library
make

# Clean object files
make clean

# Remove all generated files
make fclean

# Recompile everything
make re
```

### Integration in Your Project

```bash
# Include the header in your C file
#include "libft.h"

# Link during compilation
gcc -L. -lft main.c -o program

# Or link the static library directly
gcc main.c libft.a -o program
```

## Why This Project Matters

This library is not just an exercise—it's a **proof of competency** demonstrating:

- **Deep understanding of C fundamentals** - Pointers, memory management, string handling
- **Algorithmic thinking** - Implementing complex algorithms under strict constraints
- **Problem-solving skills** - Handling edge cases and boundary conditions
- **Code quality** - Clean, maintainable code that follows rigorous standards
- **Software engineering practices** - Version control, documentation, testing
- **Foundation for systems programming** - Readiness for operating systems, embedded systems, or high-performance applications

## Resources
References used for this project:
- Manual pages (`man`) for function behavior and edge cases.
- Linked-list fundamentals and patterns:
	- https://www.geeksforgeeks.org/data-structures/linked-list/

### AI Usage Disclosure
AI assistance was used for:
- Reviewing and improving project documentation structure and wording.
- Debugging support for a Makefile shell macro issue.

AI assistance was not used to replace manual implementation work for the core C functions in this library.

