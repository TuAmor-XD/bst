// Filename: main.cpp
// Each node will store an integer as its data
struct BSTNode {
    int data;
    BSTNode* left;
    BSTNode* right;

    BSTNode(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

void insertIterative(BSTNode*& root, int value);
void insertRecursive(BSTNode*& root, int value) ;
bool searchIterative(BSTNode* root, int key) ;

int main()
{
    return 0;
}

// Filename: main.cpp
void insertRecursive(BSTNode*& root, int value) {
if(!root) {
     root = new BSTNode(value);
     return;
}
if(value < root->data) {
    insertRecursive(root->left, value);
} else if(value > root->data) {
    insertRecursive(root->right, value);
}
}


void insertIterative(BSTNode*& root, int value) {
if (!root) {
     root = new BSTNode(value);
     return;
}
// Set up a trailing pointer
BSTNode* cur = root;
BSTNode* parent = nullptr;

}


bool searchIterative(BSTNode* root, int key) {
    BSTNode* cur = root;
    while (cur) {
        if(key == cur->data) {
            return true;
        }
        if (key < cur->data) {
            cur = cur->left;
        } else {
            cur = cur->right;
        }
    }
    return false;
}

