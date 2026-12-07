#include <iostream>
#include <vector>
#include <algorithm>
#include <cctype>
using namespace std;
using namespace std;

class Solution {
public:
    int findDiceSum(int A, int B, int C);
};

int Solution::findDiceSum(int A, int B, int C) {
    const int MOD = 1e9 + 7;

    vector<int> prev(C + 1, 0), curr(C + 1, 0);

    prev[0] = 1;

    for (int i = 1; i <= A; i++) {
        fill(curr.begin(), curr.end(), 0);
        long long sum = 0;

        for (int j = 1; j <= C; j++) {
            sum = (sum + prev[j - 1]) % MOD;

            if (j - B - 1 >= 0) {
                sum = (sum - prev[j - B - 1] + MOD) % MOD;
            }

            curr[j] = sum;
        }

        prev = curr;
    }

    return prev[C];
}

bool readInt(int &x) {
    char ch;
    while (cin.get(ch)) {
        if (isdigit(ch)) {
            x = ch - '0';
            while (cin.get(ch) && isdigit(ch)) x = x * 10 + (ch - '0');
            return true;
        }
    }
    return false;
}

int main() {
    int A, B, C;
    if (!readInt(A) || !readInt(B) || !readInt(C)) return 0;

    Solution sol;
    cout << sol.findDiceSum(A, B, C) << endl;
    return 0;
}