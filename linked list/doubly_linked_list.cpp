#include"doubly_linked_list.h"
using namespace std;
//my code
doubly_linkedlist::doubly_linkedlist()
  {
    first= nullptr;
    last=nullptr;
    length=0;
  }
doubly_linkedlist::~doubly_linkedlist()
  {}
bool doubly_linkedlist::IsEmpty()
  {
    if(length==0)
    {
      return true;
    }
    return false;
  }
  void doubly_linkedlist::insertfirst(int element)
  {
    node *newnode=new node();
    newnode->item=element;
    if(length==0)
    {
      first=last=newnode;
      newnode->prev=newnode->next=nullptr;
    }
    else
    {
      newnode->next=first;
      newnode->prev=nullptr;
        first->prev=newnode;
        first=newnode;
    }
    length++;
  }
  void doubly_linkedlist::insertlast(int element)
  {
    node *newnode=new node();
    newnode->item=element;
    if(length==0)
    {
      first=last=newnode;
      newnode->prev=newnode->next=nullptr;
    }
    else
    {
      newnode->next=nullptr;
      newnode->prev=last;
      last->next=newnode;
      last=newnode;
    }
    length++;
  }
  void doubly_linkedlist::insertAt(int pos,int element)
   {
    if(pos<0||pos>length)
    {
      cout<<"insertion error"<<endl;
      return;
    }
    else
    {
      node *newnode=new node();
      newnode->item=element;
      if(pos==0)
      {
        insertfirst(element);
      }
      else if(pos==length)
      {
        insertlast(element);
      }
      else
      {
        node *cur=first;
        for(int i=1;i<pos;i++)
        {
          cur=cur->next;
        }
        newnode->next=cur->next;
        newnode->prev=cur;
        cur->next=newnode;
        cur->next->prev=newnode;

      }
    }
    length++;
   }
   void doubly_linkedlist::removefront()
   {
     if(length==0)
     {
       printf("list empty\n" );
       return;
     }
     else if(length==1)
     {
       delete first;
       first=last=nullptr;
     }
     else
     {
       node *cur=first;
       first=first->next;
       first->prev=nullptr;
       delete cur;
     }
     length--;
   }
   void doubly_linkedlist::removeend()
   {
     if(length==0)
     {
       printf("list empty\n" );
       return;
     }
     else if(length==1)
     {
       delete last;
       first=last=nullptr;
     }
     else
     {
       node *cur=last;
       last=last->prev;
       last->next=nullptr;
       delete cur;
     }
     length--;
   }
   void doubly_linkedlist::removeAt(int element)
    {
      if(length==0)
      {
        printf("list empty\n" );
        return;
      }
      if(first->item==element)
      {
        removefront();
      }
      else
      {
        node *cur=first->next;
        while(cur!=nullptr&&cur->item!=element)
        {
          if(cur->item==element)
          {
          break;
          }
          cur=cur->next;
        }
        if(cur==nullptr)
        {
          cout<<"not found"<<endl;
        }
        else if(cur->next==nullptr)
        {
          removeend();
        }
        else
        {
          cur->prev->next=cur->next;
          cur->next->prev=cur->prev;
          delete cur;
        }
      }
      length--;
    }
    void doubly_linkedlist::print()
    {
      node *cur=first;
      while (cur!=nullptr)
      {
        cout<<cur->item<<" ";
        cur=cur->next;
      }
    }
    void doubly_linkedlist::reverseprint()
    {
      node  *cur=last;
      while (cur != nullptr)
      {
        cout<<cur->item<<" ";
        cur=cur->prev;
      }
    }
int main()
{

  return 0;
}
