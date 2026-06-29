#include<bits/stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    // Constructor 1
    Node(int data1){
        data = data1;
        next = nullptr;
    }

    // Constructor 2
    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
};

Node* convertArr2LL(vector<int>& arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}
int lengthofLL(Node*head){
    int cnt = 0;
    Node* temp = head;
    while(temp){
        cout << temp->data << " ";
        temp = temp->next;
        cnt++;
}
return cnt;
}
int checkifPresent(Node*head,int val){
    Node* temp = head;
    while(temp){
        if(temp->data == val){
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}

int main(){
    vector<int> arr = {20, 56, 26, 100};

    Node* head = convertArr2LL(arr);

    cout << head->data << endl;
   //traverse the linked list and print the data
    Node* temp = head;
    while(temp){
        cout << temp->data << " "<<endl;
        temp = temp->next;
    }
    cout<<lengthofLL(head)<<endl;
    cout<<checkifPresent(head, 26)<<endl;
}