#include <iostream>
using namespace std;
const int MAX = 100;

int main() {
  int n;
  cin >> n;
  int nums[MAX];
  for(int i = 0; i < n; i++) 
    cin >> nums[i];

  int minNum = -1;
  for(int i = 0; i < n; i++) {
    if(nums[i] >= 0) {
      if(minNum == -1 || nums[i] < minNum)
        minNum = nums[i];
    }
  }
  cout << minNum;

  return 0;
}
