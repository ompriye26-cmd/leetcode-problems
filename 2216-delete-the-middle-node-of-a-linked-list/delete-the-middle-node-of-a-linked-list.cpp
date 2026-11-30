/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head->next==NULL){
            return NULL;
        }
        ListNode* temp1=head;
        ListNode* temp2=head;
        while(temp2->next->next!=NULL && temp2->next->next->next!=NULL){
            temp1=temp1->next;
            temp2=temp2->next->next;
        }
        temp1->next=temp1->next->next;
        return head;
    }
};