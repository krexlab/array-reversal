#include <iostream>
using namespace std;

int main() {
  int array[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int *ptr = array;

  cout << "Before: ";
  for (int i = 0; i < 10; i++) {
    cout << *(ptr + i) << " ";
  }
  cout << endl;

  for (int i = 0; i < 5; i++) {
    int temp = array[i];
    array[i] = array[9 - i];
    array[9 - i] = temp;
  }

  cout << "After: ";
  for (int i = 0; i < 10; i++) {
    cout << *(ptr + i) << " ";
  }
  cout << endl;

  return 0;
}