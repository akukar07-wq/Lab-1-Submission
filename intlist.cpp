// intlist.cpp
// Implements class IntList
// Akul Karnataki, 1/15/2025


#include "intlist.h"


#include <iostream>
using std::cout;


// copy constructor
IntList::IntList(const IntList& source) {
   head = nullptr;
   Node* n = source.head;
   while (n != nullptr) {
       push_back(n->info);
       n = n->next;   // ALWAYS advance
   }
}


// destructor deletes all nodes
IntList::~IntList() {
   while(head !=nullptr)
   {
       Node* temp = head;
       head = head->next;
       delete temp;
   }
}




// return sum of values in list
int IntList::sum() const {
   int sum = 0;
   Node *n = head;
   while(n !=nullptr)
   {
       sum += n->info;
       n = n->next;
   }
   return sum;
}


// returns true if value is in the list; false if not
bool IntList::contains(int value) const
{
   Node *n = head;
   while(n !=nullptr )
   {
       int i = n->info;
       if(i == value)
       {
           return true;
       }
       n = n->next;
   }
   return false; // REPLACE THIS NON-SOLUTION
}


// returns maximum value in list, or 0 if empty list
int IntList::max() const
{
   if(head == nullptr)
   {
       return 0;
   }
   Node *n = head;
   int i = n->info;
   while(n)
   {  
       if(i<n->info)
       {
           i = n->info;
       }
       n = n->next;
   }
   return i;
  
}


// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const
{
   if(head == nullptr)
   {
       return 0.0;
   }
   return static_cast<double>(sum()) / count();
}


// inserts value as new node at beginning of list
void IntList::push_front(int value)
{
   Node* n = new Node;
   n->info = value;
   n->next = head;
   head = n;
}


// append value at end of list
void IntList::push_back(int value)
{
   if(head == nullptr)
   {
       push_front(value);
   }
   else
   {
       Node* n = head;
       while(n->next)
       {
           n = n->next;
       }
       Node* node = new Node;
       node->info = value;
       n->next = node;
   }
}


// return count of values
int IntList::count() const
{
   Node* n = head;
   int i = 0;
   while(n)
   {
       i++;
       n = n->next;
   }
  return i;
}




//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source)
{
 if(this == &source)
  {
   return *this;
  }
  while(head)
  {
   Node* temp = head;
   head = head->next;
   delete temp;
  }
  Node* n = source.head;
  while(n)
  {
   push_back(n->info);
   n = n->next;
  }
  return *this;
}
  


// constructor sets up empty list
IntList::IntList(){
   head = nullptr;
}




// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)


// print values enclose in [], separated by spaces
void IntList::print() const {
   Node *n = head;
   cout << '[';
   while (n) {
       cout << n->info;
       if (n->next)
           cout << " ";
       n = n->next;
   }
   cout << ']';
}
