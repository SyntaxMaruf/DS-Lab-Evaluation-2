#include<stdio.h>
#include<stdlib.h>
struct node {
    char name;
    struct node* left;
    struct node* right;
};
struct node *root=NULL;
struct node *createnode(char x)
{
    printf("Createnode function called\n");
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->name = x;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}
void traverse(struct node *root)
{
    if(root==NULL)
    {
        return;
    }
    printf("%c ", root->name);
    traverse(root->left);
    traverse(root->right);
    
    
     
}
int main()
{
    root=createnode('A');
    root->left=createnode('B');
    root->right=createnode('C');
    root->left->left=createnode('D');
    root->left->right=createnode('E');
    root->right->left=createnode('F');
    root->right->right=createnode('G');
    printf("Inorder traversal of the binary tree: ");
    traverse(root);
    printf("\n");

    return 0;
}
