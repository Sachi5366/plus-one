#include <bits/stdc++.h>
using namespace std;

/*
 Plus One
 Given a number represented as an array of digits, increment it by one.
*/

vector<int> plusOne(vector<int>& digits) {
    int n = digits.size();
    for (int i = n - 1; i >= 0; i--) {
        if (digits[i] < 9) {
            digits[i]++;
            return digits;
        }
        digits[i] = 0;
    }
    // if all digits were 9
    digits.insert(digits.begin(), 1);
    return digits;
}

int main() {
    int n;
    cin >> n;
    vector<int> digits(n);
    for (int i = 0; i < n; i++) cin >> digits[i];

    vector<int> res = plusOne(digits);
    for (int d : res) cout << d << " ";
    cout << "\n";
    return 0;
}
