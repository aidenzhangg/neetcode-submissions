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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* curr = head;
        ListNode* previous = nullptr;
        int counter{0};
        while (curr != nullptr){
            curr = curr->next;
            ++counter;
        }
        curr = head;
        int node{counter - n};
        if (node == 0){
            return head->next;
        }
        for (int i{0}; i <= node; ++i){
            if (i == node){
                previous->next = curr->next;
                curr = curr->next;
            } else{
                previous = curr;
                curr = curr->next;
            }
            
        }
        return head;
            
    }
};

