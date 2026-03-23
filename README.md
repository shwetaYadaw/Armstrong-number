# Armstrong Number Checker

## Overview
This C++ program checks whether a given integer is an Armstrong number or not.  
An Armstrong number is a number that is equal to the sum of its digits raised to the power of the total number of digits.

## How It Works
- The program reads an integer `n`.
- It stores the original number in `org`.
- A temporary variable `temp` is used to count the number of digits.
- First loop:
  - Counts the total number of digits (`cnt`).
- Second loop:
  - Extracts each digit using `n % 10`.
  - Adds the digit raised to the power `cnt` to `sum`.
  - Removes the last digit using `n = n / 10`.
- Finally, the program compares `sum` with `org`:
  - If equal → Armstrong number.
  - Otherwise → Not an Armstrong number.

## Input
- A single integer value.

## Output
- `true` if the number is an Armstrong number.
- `false` if it is not.

## Example

Input:
153  

Output:
true  

Explanation:
1³ + 5³ + 3³ = 1 + 125 + 27 = 153  

Input:
123  

Output:
false  

## Code

```cpp
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;

    int org = n;
    int temp = n;
    int cnt = 0;

    while(temp > 0){
        int d = temp % 10;
        cnt++;
        temp /= 10;
    }

    int sum = 0;

    while(n > 0){
        int dt = n % 10;
        sum += pow(dt, cnt);
        n /= 10;
    }

    if(sum == org){
        cout << "true";
    } else {
        cout << "false";
    }
}
