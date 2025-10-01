using System;
using System.Collections.Generic;

namespace csharp
{

    //Definition for singly-linked list.
    public class ListNode {
        public int val;
        public ListNode next;
        public ListNode(int val=0, ListNode next=null) {
            this.val = val;
            this.next = next;
        }
    }

    class Csharp
    {
        public ListNode AddTwoNumbers(ListNode l1, ListNode l2)
        {
            ListNode dummy = new ListNode();
            //shallow copy no new object
            ListNode head = dummy;
            int carry = 0, remain = 0, n1, n2 ;
            while (l1 != null || l2 != null || carry != 0)
            {
                n1 = l1 != null ? l1.val : 0;
                n2 = l2 != null ? l2.val : 0;
                Console.WriteLine(n1 + " " + n2);
                remain = n1 + n2 + carry;
                carry = remain / 10;
                remain = remain % 10;
                ListNode new_node = new ListNode(remain);
                dummy.next = new_node;
                dummy = dummy.next;
                l1 = l1 != null ? l1.next : null;
                l2 = l2 != null ? l2.next : null;
            }

            return head.next;
        }
        static void Main(string[] args)
        {
            Console.WriteLine("Hello World!");
        }
    }
}
