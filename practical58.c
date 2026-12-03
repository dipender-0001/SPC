#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void initializeTable()
{
    for (int i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
    }
}

int hashFunction(int key)
{
    return key % SIZE;
}

void insert(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1)
    {
        index = (index + 1) % SIZE;

        if (index == start)
        {
            printf("Hash Table is Full!\n");
            return;
        }
    }

    hashTable[index] = key;

    printf("%d inserted successfully at index %d.\n",
           key, index);
}

void search(int key)
{
    int index = hashFunction(key);
    int start = index;

    while (hashTable[index] != -1)
    {
        if (hashTable[index] == key)
        {
            printf("%d found at index %d.\n",
                   key, index);
            return;
        }

        index = (index + 1) % SIZE;

        if (index == start)
            break;
    }

    printf("%d not found in the hash table.\n", key);
}

void display()
{
    printf("\n----- HASH TABLE -----\n");

    for (int i = 0; i < SIZE; i++)
    {
        if (hashTable[i] == -1)
            printf("Index %d : Empty\n", i);
        else
            printf("Index %d : %d\n", i, hashTable[i]);
    }
}

int main()
{
    int choice, key;

    initializeTable();

    do
    {
        printf("\n===== HASH TABLE MENU =====\n");
        printf("1. Insert Element\n");
        printf("2. Search Element\n");
        printf("3. Display Hash Table\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &key);
                insert(key);
                break;

            case 2:
                printf("Enter element to search: ");
                scanf("%d", &key);
                search(key);
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Program terminated successfully.\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}