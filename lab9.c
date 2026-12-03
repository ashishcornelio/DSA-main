// Develop a Program in C for the following:
// a. Create a Binary Tree by inserting integer elements entered by the user in level 
// order.
// b. Implement the following functions:
// i. createTree() – Create a binary tree using dynamic memory allocation.
// ii. preorder() – Display the elements using Preorder Traversal.
// iii. inorder() – Display the elements using Inorder Traversal.
// iv. postorder() – Display the elements using Postorder Traversal.
// c. Provide a menu-driven interface with the following options:
// I. Create Binary Tree 
// II. Display Preorder Traversal 
// III. Display Inorder Traversal 
// IV. Display Postorder Traversal
// V. Exit



#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL;

// Function to create a binary tree
void createTree()
{
    struct node *newnode, *queue[100];
    int data, front = 0, rear = -1;

    printf("Enter root element: ");
    scanf("%d", &data);

    root = (struct node *)malloc(sizeof(struct node));

    root->data = data;
    root->left = NULL;
    root->right = NULL;

    queue[++rear] = root;

    while (front <= rear)
    {
        struct node *temp = queue[front++];

        printf("Enter left child of %d (-1 for no child): ", temp->data);
        scanf("%d", &data);

        if (data != -1)
        {
            newnode = (struct node *)malloc(sizeof(struct node));
            newnode->data = data;
            newnode->left = NULL;
            newnode->right = NULL;

            temp->left = newnode;
            queue[++rear] = newnode;
        }

        printf("Enter right child of %d (-1 for no child): ", temp->data);
        scanf("%d", &data);

        if (data != -1)
        {
            newnode = (struct node *)malloc(sizeof(struct node));
            newnode->data = data;
            newnode->left = NULL;
            newnode->right = NULL;

            temp->right = newnode;
            queue[++rear] = newnode;
        }
    }

    printf("Binary Tree created successfully\n");
}

// Preorder Traversal
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Inorder Traversal
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n\n--- BINARY TREE OPERATIONS ---\n");
        printf("1. Create Binary Tree\n");
        printf("2. Display Preorder Traversal\n");
        printf("3. Display Inorder Traversal\n");
        printf("4. Display Postorder Traversal\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                createTree();
                break;

            case 2:
                if (root == NULL)
                    printf("Tree is empty\n");
                else
                {
                    printf("Preorder Traversal: ");
                    preorder(root);
                }
                break;

            case 3:
                if (root == NULL)
                    printf("Tree is empty\n");
                else
                {
                    printf("Inorder Traversal: ");
                    inorder(root);
                }
                break;

            case 4:
                if (root == NULL)
                    printf("Tree is empty\n");
                else
                {
                    printf("Postorder Traversal: ");
                    postorder(root);
                }
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}



//output:
// --- BINARY TREE OPERATIONS ---
// 1. Create Binary Tree
// 2. Display Preorder Traversal
// 3. Display Inorder Traversal
// 4. Display Postorder Traversal
// 5. Exit
// Enter your choice: 1
// Enter root element: 10
// Enter left child of 10 (-1 for no child): 20
// Enter right child of 10 (-1 for no child): 30
// Enter left child of 20 (-1 for no child): 40
// Enter right child of 20 (-1 for no child): 50
// Enter left child of 30 (-1 for no child): 60
// Enter right child of 30 (-1 for no child): -1
// Enter left child of 40 (-1 for no child): -1
// Enter right child of 40 (-1 for no child): -1
// Enter left child of 50 (-1 for no child): -1
// Enter right child of 50 (-1 for no child): -1
// Enter left child of 60 (-1 for no child): -1
// Enter right child of 60 (-1 for no child): -1
// Binary Tree created successfully


// --- BINARY TREE OPERATIONS ---
// 1. Create Binary Tree
// 2. Display Preorder Traversal
// 3. Display Inorder Traversal
// 4. Display Postorder Traversal
// 5. Exit
// Enter your choice: 2
// Preorder Traversal: 10 20 40 50 30 60 

// --- BINARY TREE OPERATIONS ---
// 1. Create Binary Tree
// 2. Display Preorder Traversal
// 3. Display Inorder Traversal
// 4. Display Postorder Traversal
// 5. Exit
// Enter your choice: 3
// Inorder Traversal: 40 20 50 10 60 30 

// --- BINARY TREE OPERATIONS ---
// 1. Create Binary Tree
// 2. Display Preorder Traversal
// 3. Display Inorder Traversal
// 4. Display Postorder Traversal
// 5. Exit
// Enter your choice: 4
// Postorder Traversal: 40 50 20 60 30 10 

// --- BINARY TREE OPERATIONS ---
// 1. Create Binary Tree
// 2. Display Preorder Traversal
// 3. Display Inorder Traversal
// 4. Display Postorder Traversal
// 5. Exit
// Enter your choice: 5