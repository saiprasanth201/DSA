class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* next = nullptr;

        while(curr != nullptr){
            next = curr->next;
            curr -> next  = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};

// Day - 172 : Revised Reverse a LL