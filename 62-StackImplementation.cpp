// // Name-Ashraul Anam Mashafi
// // Id-242-115-167
// // 61st,D
// #include <bits/stdc++.h>
// using namespace std;

// int MAX = 8;
// int stk[8];
// int top = -1;

// int isEmpty()
// {
//   if (top == -1)
//   {
//     return 1;
//   }
//   else
//   {
//     return 0;
//   }
// }

// int isFull()
// {
//   if (top == MAX - 1)
//   {
//     return 1;
//   }
//   else
//   {
//     return 0;
//   }
// }

// void push(int data)
// {
//   if (!isFull())
//   {
//     top = top + 1;
//     stk[top] = data;
//   }
//   else
//   {
//     cout << "Could not insert " << data << ", Stack is full" << endl;
//   }
// }

// void pop()
// {
//   if (!isEmpty())
//   {
//     top = top - 1;
//   }
//   else
//   {
//     cout << "Could not retrive data, Stack is empty" << endl;
//   }
// }

// int peek()
// {
//   return stk[top];
// }

// int main()
// {
//   push(5);
//   push(10);
//   push(15);
//   cout << peek() << endl;
//   pop();
//   cout << peek() << endl;
//   cout << (isEmpty() ? "True" : "False") << endl;
//   cout << peek() << endl;
//   pop();
//   cout << peek() << endl;
//   pop();
//   cout << (isEmpty() ? "True" : "False") << endl;

//   return 0;
// }

#include <bits/stdc++.h>
using namespace std;

int MAX = 8;
int stk[8];
int top = -1;

int isFull(){
    if(top == MAX -1){
        return 1;
    }
    else{
        return 0;
    }
}

int isEmpty(){
    if(top == -1){
        return 1;
    }
    else{
        return 0;
    }
}


void push(int data){
    if(!isFull()){
        top = top + 1;
        stk[top] = data;
    }
    else{
        cout<< "Stack is full"<< '\n';
    }
}

void pop(){
    if(!isEmpty()){
        top = top - 1;
    }
    else{
        cout << "Stack is Empty" << '\n';
    }
}

int peek(){
    return stk[top];
}

int main(){
    push(5);
    push(10);
    push(15);
    cout << peek() << '\n';
    pop();
    cout << peek() << '\n';

    if(isEmpty()){
        cout << "True" << '\n';
    }
    else{
        cout << "False" << '\n';
    }

    cout << peek() << '\n';
    pop();
    cout << peek() << '\n';

    pop();

    if(isEmpty){
        cout << "True" << '\n';
    }
    else{
        cout << "False" << '\n';
    }
    return 0;
}