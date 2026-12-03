// Develop a Program in C for an Employee Record Management System using Hashing with the following operations: 
// a. Create a hash table to store employee records using Employee ID as the key. 
// b. Insert employee records into the hash table using the Hash function H: K →L as H(K)=K mod m c. Resolve collisions using Linear Probing. 
// d. Search for an employee record using a given Employee ID and display the details. 
// e. Display the contents of the hash table along with the corresponding memory locations.


#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

struct Employee
{
    int id;
    char name[30];
    float salary;
};

struct Employee hashTable[SIZE];
int occupied[SIZE] = {0};

// Function to insert employee records
void insert()
{
    struct Employee emp;
    int index, i;

    printf("\nEnter Employee ID: ");
    scanf("%d", &emp.id);

    printf("Enter Employee Name: ");
    scanf("%s", emp.name);

    printf("Enter Employee Salary: ");
    scanf("%f", &emp.salary);

    // Hash function
    index = emp.id % SIZE;

    // Linear probing
    for(i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if(occupied[pos] == 0)
        {
            hashTable[pos] = emp;
            occupied[pos] = 1;

            printf("\nEmployee inserted successfully!");
            printf("\nHash Table Index = %d\n", pos);
            return;
        }
    }

    printf("\nHash Table is Full! Insertion not possible.\n");
}

// Function to search employee
void search()
{
    int key, index, i, pos;

    printf("\nEnter Employee ID to search: ");
    scanf("%d", &key);

    index = key % SIZE;

    for(i = 0; i < SIZE; i++)
    {
        pos = (index + i) % SIZE;

        if(occupied[pos] == 0)
        {
            printf("\nEmployee not found!\n");
            return;
        }

        if(hashTable[pos].id == key)
        {
            printf("\nEmployee Found!\n");
            printf("Employee ID: %d\n", hashTable[pos].id);
            printf("Employee Name: %s\n", hashTable[pos].name);
            printf("Employee Salary: %.2f\n",
                   hashTable[pos].salary);
            printf("Hash Table Index: %d\n", pos);
            return;
        }
    }

    printf("\nEmployee not found!\n");
}

// Function to display hash table
void display()
{
    int i;

    printf("\n----- HASH TABLE -----\n");

    printf("\nIndex\tMemory Location\t\tEmployee Details\n");

    for(i = 0; i < SIZE; i++)
    {
        if(occupied[i] == 1)
        {
            printf("%d\t%p\tID: %d, Name: %s, Salary: %.2f\n",
                   i, (void *)&hashTable[i],
                   hashTable[i].id,
                   hashTable[i].name,
                   hashTable[i].salary);
        }
        else
        {
            printf("%d\t%p\tEMPTY\n",
                   i, (void *)&hashTable[i]);
        }
    }
}

// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n\n--- EMPLOYEE RECORD MANAGEMENT ---");
        printf("\n1. Insert Employee");
        printf("\n2. Search Employee");
        printf("\n3. Display Hash Table");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                search();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}

// Output:
// --- EMPLOYEE RECORD MANAGEMENT ---
// 1. Insert Employee
// 2. Search Employee
// 3. Display Hash Table
// 4. Exit

// Enter your choice: 1

// Enter Employee ID: 101
// Enter Employee Name: Ravi
// Enter Employee Salary: 25000

// Employee inserted successfully!
// Hash Table Index = 1

// Enter your choice: 1

// Enter Employee ID: 111
// Enter Employee Name: Kumar
// Enter Employee Salary: 30000

// Employee inserted successfully!
// Hash Table Index = 2

// Enter your choice: 1

// Enter Employee ID: 121
// Enter Employee Name: Arun
// Enter Employee Salary: 35000

// Employee inserted successfully!
// Hash Table Index = 3

// Enter your choice: 2

// Enter Employee ID to search: 121

// Employee Found!
// Employee ID: 121
// Employee Name: Arun
// Employee Salary: 35000.00
// Hash Table Index: 3

// Enter your choice: 3

// ----- HASH TABLE -----

// Index   Memory Location       Employee Details
// 0       0x...                 EMPTY
// 1       0x...                 ID: 101, Name: Ravi, Salary: 25000.00
// 2       0x...                 ID: 111, Name: Kumar, Salary: 30000.00
// 3       0x...                 ID: 121, Name: Arun, Salary: 35000.00
// 4       0x...                 EMPTY
// ...
// 9       0x...                 EMPTY



