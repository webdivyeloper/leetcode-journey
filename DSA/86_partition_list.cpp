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
    ListNode* partition(ListNode* head, int x) {
        ListNode* temp = head;
        ListNode* a = new ListNode(0);
        ListNode* b = new ListNode(0);
        ListNode* tempa = a;
        ListNode* tempb = b;
        while(temp){
            if(temp->val < x){
                tempa->next = temp;
                tempa = temp;
            }
            else{
                tempb->next = temp;
                tempb = temp;
            }
            temp = temp->next;
        }
        tempb->next = NULL;
        tempa->next = b->next;
        return a->next;
    }
};
