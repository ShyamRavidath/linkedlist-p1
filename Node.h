#ifndef NODE_H
#define NODE_H
#include <iostream>

class Student;
using namespace std;

/*
  node = one link in a linked list of students
  ownership:
  -node has its own student; deleting a node also deletes its student
  -node isn't the owner of next node; you're responsible for individually deleting nodes
*/


class Node{
 public:
  //constructor (sets next to NULL)
  //newstudent should be created w/ new
  Node(Student* newstudent);

  //destructor; does not delete next node
  ~Node();

  //sets node's next ptr to newnext
  //pass null to mark this node as end
  Student* getStudent();
  void setNext(Node* newnext);
  
  //returns next node in list or null (if its last)
  Node* getNext();
 private:
  Student* student; //student held/owned
  Node* next; // next node
};
#endif
 
