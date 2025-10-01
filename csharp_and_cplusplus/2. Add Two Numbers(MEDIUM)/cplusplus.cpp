// cplusplus.cpp : 此檔案包含 'main' 函式。程式會於該處開始執行及結束執行。
//

#include <iostream>
#include <unordered_map>
#include <map>
#include <list>
#include <unordered_set>
#include <set>
#include <vector>
using namespace std;


//Definition for singly-linked list.
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        return recuseAddTwoNumbers(l1, l2, 0);
        //return addTwoNumbers(&l1, &l2);
    }

    ListNode* recuseAddTwoNumbers(ListNode* l1, ListNode* l2, int carry) {
        int n1, n2;
        if (!l1 && !l2)
        {
            return carry ? new ListNode(carry) : NULL;
        }
        else if (l1 && l2)
        {
            l1->val += l2->val + carry;
            carry = l1->val / 10;
            l1->val %= 10;
            l1->next = recuseAddTwoNumbers(l1->next, l2->next, carry);
            return l1;
        }
        else if (l1)
        {
            l1->val += carry;
            carry = l1->val / 10;
            l1->val %= 10;
            if(carry)
                l1->next = recuseAddTwoNumbers(l1->next, l2, carry);
            return l1;
        }
        else if (l2)
        {
            l2->val += carry;
            carry = l2->val / 10;
            l2->val %= 10;
            if (carry)
                l2->next = recuseAddTwoNumbers(l1, l2->next, carry);
            return l2;
        }
        return NULL;
    }

    ListNode* addTwoNumbers(ListNode** l1, ListNode** l2) {
        ListNode* head = *l1;
        int carry = 0, remain;
        while (*l1 && *l2)
        {
            remain = (*l1)->val + (*l2)->val + carry;
            carry = remain / 10;
            remain %= 10;
            (*l1)->val = remain;
            l1 = &(*l1)->next;
            l2 = &(*l2)->next;
        }
        if (*l2)
        {
            *l1 = *l2;
        }
        while (carry)
        {
            if (!*l1)
            {
                ListNode* new_node = new ListNode(0);
                *l1 = new_node;
            }
            remain = (*l1)->val + carry;
            carry = remain / 10;
            remain %= 10;
            (*l1)->val = remain;
            l1 = &(*l1)->next;
        }

        return head;
    }
};

int main()
{
    
    cout << "Hello World!\n";
}

// 執行程式: Ctrl + F5 或 [偵錯] > [啟動但不偵錯] 功能表
// 偵錯程式: F5 或 [偵錯] > [啟動偵錯] 功能表

// 開始使用的提示: 
//   1. 使用 [方案總管] 視窗，新增/管理檔案
//   2. 使用 [Team Explorer] 視窗，連線到原始檔控制
//   3. 使用 [輸出] 視窗，參閱組建輸出與其他訊息
//   4. 使用 [錯誤清單] 視窗，檢視錯誤
//   5. 前往 [專案] > [新增項目]，建立新的程式碼檔案，或是前往 [專案] > [新增現有項目]，將現有程式碼檔案新增至專案
//   6. 之後要再次開啟此專案時，請前往 [檔案] > [開啟] > [專案]，然後選取 .sln 檔案
