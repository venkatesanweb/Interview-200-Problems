
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int r, s, p;
        cin >> r >> s >> p;

        int n = r + s + p;
        int need = (n + 1) / 2;

        string ans(n, '?');

        int x = min(r, p);
        for (int i = 0; i < x; i++) ans[i] = 'P';
        p -= x;

        int y = min(s, r);
        for (int i = x; i < x + y; i++) ans[i] = 'R';
        r -= y;

        int z = min(p, s);
        for (int i = x + y; i < x + y + z; i++) ans[i] = 'S';
        s -= z;

        for (int i = 0; i < n; i++) {
            if (ans[i] == '?') {
                if (r > 0) ans[i] = 'R', r--;
                else if (s > 0) ans[i] = 'S', s--;
                else if (p > 0) ans[i] = 'P', p--;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
