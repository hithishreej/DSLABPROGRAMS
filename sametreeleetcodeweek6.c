
#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};

// Check whether two trees are same
int isSameTree(struct TreeNode* p,
               struct TreeNode* q) {

    if (p == NULL && q == NULL)
        return 1;

    if (p == NULL || q == NULL)
        return 0;

    if (p->val != q->val)
        return 0;

    return isSameTree(p->left, q->left) &&
           isSameTree(p->right, q->right);
}

// Create a new node
struct TreeNode* createNode(int val) {
    struct TreeNode* newNode =
        (struct TreeNode*)malloc(sizeof(struct TreeNode));

    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Main function
int main() {

    struct TreeNode *p = createNode(1);
    p->left = createNode(2);
    p->right = createNode(3);

    struct TreeNode *q = createNode(1);
    q->left = createNode(2);
    q->right = createNode(3);

    if (isSameTree(p, q))
        printf("Output: true\n");
    else
        printf("Output: false\n");

    return 0;
}
