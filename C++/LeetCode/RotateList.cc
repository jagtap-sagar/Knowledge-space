//https://leetcode.com/problems/rotate-list/description/

#include<iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
  };
 
//typedef struct ListNode Node;

class Solution {
public:
    void shiftlastfirst(ListNode*& head){
         if ( (head == NULL ) || (head->next == NULL) )
            return ;
        ListNode *temp = head, *prev= head;
        while(temp->next != NULL ){
            prev=temp;
            temp = temp->next;
        }
        temp->next=head;
        head = temp;
        prev->next = NULL;
    }
    int calculate_len(ListNode* head){
        int count =0;
        ListNode* temp=head;
        while(temp != NULL){
            count++;
            temp = temp->next;
        }
        return count;
    }

    ListNode* rotateRight(ListNode* head, int k) {
        if ( (head == NULL ) || (head->next == NULL)  )
            return head ;

        int len = calculate_len(head);
        k = k% len;
        for (int i =0; i < k  ;++i){
            shiftlastfirst(head);
        }
        return head;
    }
    void print(ListNode*& head){
        cout<<"\n";
        ListNode *temp = head;
        while(temp != NULL ){
            cout<<" "<<temp->val;
            temp = temp->next;
        }
    }
};

int main () {
    Solution obj;
    ListNode *head = new ListNode(10);
    head->next = new ListNode(20);
    head->next->next = new ListNode(30);
    head->next->next->next = new ListNode(40);
    
    cout<<" \n Original List :";
    obj.print(head);
   
    int k =2;
    cout<<" \n After rotateRight :";

    head=  obj.rotateRight(head, k); 
    obj.print(head);
  
}



