
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int current = 0;
    int ans = 0;

    for (char ch : s) {
        int next = ch - 'a';

        int diff = abs(next - current);

        ans += min(diff, 26 - diff);

        current = next;
    }

    cout << ans << '\n';

    return 0;
}
