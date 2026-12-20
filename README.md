# Smart Dictionary Using Trie

## 1. Project Overview

The **Smart Dictionary Using Trie** is a menu-driven dictionary
application developed in the C programming language. It stores words and
their meanings using a Trie data structure.

A Trie is a tree-like data structure used to store and search strings
efficiently. Each node represents a character, and words are marked at
the node where they end.

## 2. Objectives

-   Insert words along with their meanings.
-   Search for a word and display its meaning.
-   Find words that begin with a given prefix.
-   Display all the words stored in the dictionary.
-   Understand how the Trie data structure works in a practical
    application.

## 3. Technologies Used

-   **Programming language:** C
-   **Data structure:** Trie
-   **Libraries:** `stdio.h`, `stdlib.h`, `string.h`, `ctype.h`
-   **Memory management:** Dynamic memory allocation using `malloc()`

## 4. Features

### 4.1 Insert Word and Meaning

The user enters a word and its meaning. The program creates Trie nodes
for characters that do not already exist and marks the final node as the
end of a word.

### 4.2 Search Word

The program follows the character path for the entered word. If the
final node is marked as the end of a word, its meaning is displayed.
Otherwise, it displays **Word not found**.

### 4.3 Prefix Suggestions

The user enters a prefix. The program locates the prefix in the Trie and
recursively displays all complete words that begin with it, along with
their meanings.

### 4.4 Display All Words

The program traverses the Trie and displays every stored word and its
meaning.

### 4.5 Exit

The program terminates when the user selects option 5.

## 5. Data Structure Used

Each Trie node contains:

-   `child[26]`: Pointers to child nodes for the 26 English alphabet
    letters.
-   `end`: Indicates whether a complete word ends at that node.
-   `meaning[100]`: Stores the meaning of the word.

The root node represents the starting point of the Trie. Words are
stored character by character. The program treats uppercase and
lowercase letters as equivalent during insertion and searching.

## 6. Functions Used

  -----------------------------------------------------------------------
  Function                            Purpose
  ----------------------------------- -----------------------------------
  `createNode()`                      Allocates and initializes a new
                                      Trie node.

  `insert()`                          Inserts a word and its meaning into
                                      the Trie.

  `findNode()`                        Finds the Trie node corresponding
                                      to a word or prefix.

  `searchWord()`                      Searches for a complete word and
                                      prints its meaning.

  `suggestions()`                     Recursively displays words below a
                                      given Trie node.

  `prefixSearch()`                    Displays words that begin with the
                                      entered prefix.

  `displayAll()`                      Displays all words stored in the
                                      dictionary.

  `main()`                            Displays the menu and handles user
                                      choices.
  -----------------------------------------------------------------------

## 7. How to Compile and Run

Save the source code in a file named `smart_dictionary.c`.

### Using GCC

``` bash
gcc smart_dictionary.c -o smart_dictionary
./smart_dictionary
```

On Windows Command Prompt:

``` bash
gcc smart_dictionary.c -o smart_dictionary.exe
smart_dictionary.exe
```

## 8. Sample Output

``` text
--- SMART DICTIONARY ---
1. Insert word and meaning
2. Search word
3. Prefix suggestions
4. Display all words
5. Exit
Enter choice: 1

Enter word: apple
Enter meaning: A fruit
Word inserted successfully.

--- SMART DICTIONARY ---
1. Insert word and meaning
2. Search word
3. Prefix suggestions
4. Display all words
5. Exit
Enter choice: 1

Enter word: application
Enter meaning: A program designed for a purpose
Word inserted successfully.

--- SMART DICTIONARY ---
1. Insert word and meaning
2. Search word
3. Prefix suggestions
4. Display all words
5. Exit
Enter choice: 3

Enter prefix: app
Suggestions:
apple - A fruit
application - A program designed for a purpose

--- SMART DICTIONARY ---
1. Insert word and meaning
2. Search word
3. Prefix suggestions
4. Display all words
5. Exit
Enter choice: 2

Enter word to search: apple
Meaning of apple: A fruit

--- SMART DICTIONARY ---
1. Insert word and meaning
2. Search word
3. Prefix suggestions
4. Display all words
5. Exit
Enter choice: 5
Thank you!
```

## 9. Advantages

-   Supports efficient word searching.
-   Provides prefix-based suggestions.
-   Stores words in an organized tree structure.
-   Handles uppercase and lowercase input consistently.
-   Dynamically creates nodes as required.

## 10. Limitations

-   Supports alphabetic English words only.
-   Each word can contain only letters A--Z.
-   The meaning is limited to 99 characters plus the terminating null
    character.
-   The program does not save dictionary data to a file, so all inserted
    words are lost when it exits.
-   The current implementation does not free the dynamically allocated
    Trie nodes before termination.

## 11. Conclusion

The Smart Dictionary project demonstrates the practical use of the Trie
data structure in a dictionary application. It allows users to insert
words and meanings, search for words, obtain prefix suggestions, and
display all stored words. This project helps demonstrate how tree-based
data structures can be used for efficient string storage and retrieval.
