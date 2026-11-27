#include <iostream>

#include "./include/Stack.h"
using namespace std;
int factorial(int x) {
  Stack s(x);
  while (x != 0) {
    s.push(x);
    x--;
  }
  int y, z, mul;
  while (s.top != 0) {
    s.pop(&y);
    s.pop(&z);
    mul = y * z;
    s.push(mul);
  }
  cout << "the factorial of the number you entered is: " << endl;
  s.display();

  return 1;
}
int main() {
  factorial(5);
  return 0;
}