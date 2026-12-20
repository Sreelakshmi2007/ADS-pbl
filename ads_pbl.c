#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
 
#define SIZE 26
#define MAX 100
 
struct TrieNode {
    struct TrieNode *child[SIZE];
    int end;
    char meaning[MAX];
};
 
struct TrieNode *createNode(void) {
    int i;
    struct TrieNode *node = (struct TrieNode *)malloc(sizeof(struct TrieNode));
    if (node == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    for (i = 0; i < SIZE; i++)
        node->child[i] = NULL;
    node->end = 0;
    node->meaning[0] = '\0';
    return node;
}
 
void insert(struct TrieNode *root, char word[], char meaning[]) {
    struct TrieNode *p = root;
    int i, index;
    for (i = 0; word[i] != '\0'; i++) {
        if (!isalpha((unsigned char)word[i])) {
            printf("Use alphabetic words only.\n");
            return;
        }
        index = tolower((unsigned char)word[i]) - 'a';
        if (p->child[index] == NULL)
            p->child[index] = createNode();
        p = p->child[index];
    }
    p->end = 1;
    strcpy(p->meaning, meaning);
    printf("Word inserted successfully.\n");
}
 
struct TrieNode *findNode(struct TrieNode *root, char word[]) {
    struct TrieNode *p = root;
    int i, index;
    for (i = 0; word[i] != '\0'; i++) {
        if (!isalpha((unsigned char)word[i]))
            return NULL;
        index = tolower((unsigned char)word[i]) - 'a';
        if (p->child[index] == NULL)
            return NULL;
        p = p->child[index];
    }
    return p;
}
 
void searchWord(struct TrieNode *root, char word[]) {
    struct TrieNode *p = findNode(root, word);
    if (p != NULL && p->end)
        printf("Meaning of %s: %s\n", word, p->meaning);
    else
        printf("Word not found.\n");
}
 
void suggestions(struct TrieNode *p, char word[], int depth) {
    int i;
    if (p->end) {
        word[depth] = '\0';
        printf("%s - %s\n", word, p->meaning);
    }
    for (i = 0; i < SIZE; i++) {
        if (p->child[i] != NULL) {
            word[depth] = (char)('a' + i);
            suggestions(p->child[i], word, depth + 1);
        }
    }
}
 
void prefixSearch(struct TrieNode *root, char prefix[]) {
    struct TrieNode *p = findNode(root, prefix);
    char word[MAX];
    int i;
    if (p == NULL) {
        printf("No suggestions found.\n");
        return;
    }
    for (i = 0; prefix[i] != '\0'; i++)
        word[i] = (char)tolower((unsigned char)prefix[i]);
    suggestions(p, word, i);
}
 
void displayAll(struct TrieNode *root) {
    char word[MAX];
    printf("Dictionary words:\n");
    suggestions(root, word, 0);
}
 
int main(void) {
    struct TrieNode *root = createNode();
    int choice;
    char word[MAX], meaning[MAX];
 
    while (1) {
        printf("\n--- SMART DICTIONARY ---\n");
        printf("1. Insert word and meaning\n");
        printf("2. Search word\n");
        printf("3. Prefix suggestions\n");
        printf("4. Display all words\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        getchar();
 
        if (choice == 1) {
            printf("Enter word: ");
            scanf("%99s", word);
            getchar();
            printf("Enter meaning: ");
            fgets(meaning, MAX, stdin);
            meaning[strcspn(meaning, "\n")] = '\0';
            insert(root, word, meaning);
        } else if (choice == 2) {
            printf("Enter word to search: ");
            scanf("%99s", word);
            searchWord(root, word);
        } else if (choice == 3) {
            printf("Enter prefix: ");
            scanf("%99s", word);
            printf("Suggestions:\n");
            prefixSearch(root, word);
        } else if (choice == 4) {
            displayAll(root);
        } else if (choice == 5) {
            printf("Thank you!\n");
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    return 0;
}
 
