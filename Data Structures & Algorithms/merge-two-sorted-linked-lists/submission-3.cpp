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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* ans=NULL;
        ListNode* ptr=NULL;
        if(list1==NULL)return list2;
        if(list2==NULL)return list1;
        while(list1!=NULL && list2!= NULL){
            if(list1->val > list2->val)
            {
                if(ans==NULL)
                {
                    ans=list2;
                    ptr=list2;
                    list2=list2->next;
                    continue;
                }
                else ptr->next=list2;
                //cout<<1<<endl;
                list2=list2->next;
                ptr=ptr->next;
            }
            else
            {
                if(ans==NULL)
                {
                    ans=list1;
                    ptr=list1;
                    list1=list1->next;
                    continue;
                }
                else ptr->next=list1;
                //cout<<2<<endl;
                list1=list1->next;
                ptr=ptr->next;
            }
        }
        if(list1==NULL)ptr->next=list2;
        else ptr->next=list1;
        return ans;
    }
    
};
