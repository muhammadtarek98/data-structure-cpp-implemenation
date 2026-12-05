#include<bits/stdc++.h>
#define format(q) setpersesion(q)
using namespace std;
struct node{
  int item;
  node *left,*right;
};
// depth first traversal
void preorder(node *pl)///root left right
{
  if(pl!=nullptr)
  {
    cout<<pl->item<<"->";
    preorder(pl->left);
    preorder(pl->right);
  }
}
void inorder(node *pl)///left root right
{
  if(pl!=nullptr)
  {
    inorder(pl->left);
    cout<<pl->item<<"->";
    inorder(pl->right);
  }
}
void postorder(node *pl) /// left right root
{
  if(pl!=nullptr)
  {
    postorder(pl->left);
    postorder(pl->right);
    cout<<pl->item<<"->";
  }
}
void preorder_right(node *pr)///root right left
{
  if(pr!=nullptr)
  {
    cout<<pr->item<<"->";
    preorder_right(pr->right);
    preorder_right(pr->left);
  }
}
void inorder_right(node *pr)///right root left
{
  if(pr!=nullptr)
  {
    inorder_right(pr->right);
    cout<<pr->item<<"->";
    inorder_right(pr->left);
  }
}
void postorder_right(node *pr) /// right left root
{
  if(pr!=nullptr)
  {
    postorder_right(pr->right);
    postorder_right(pr->left);
    cout<<pr->item<<"->";
  }
}
//breadth first traversal
void levelorder(node *p)
{
    if(p==nullptr)
    {
      return;
    }
    queue<node*>q;
    q.push(p);
    while (!q.empty())
    {
      node *f=q.front();
      cout<<f->item<<"->";
      if(f->left!=nullptr)
      {
        q.push(f->left);
      }
      if(f->right!=nullptr)
      {
        q.push(f->right);
      }
      q.pop();
    }
}

