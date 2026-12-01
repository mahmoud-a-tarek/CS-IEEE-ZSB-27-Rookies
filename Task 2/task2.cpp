/*//A
#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        bool visited[26] = {false};
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int x = s[i] - 'A';

            if (visited[x] == false) {
                ans += 2;
                visited[x] = true;
            }
            else {
                ans += 1;
            }
        }

        cout << ans << endl;
    }

    return 0;
}
//===================================================================//
//B

#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool check = true;

    for (int i = 1; i < s.length(); i++) {
        if (islower(s[i])) {
            check = false;
            break;
        }
    }

    if (check) {
        for (int i = 0; i < s.length(); i++) {
            if (isupper(s[i]))
                s[i] = tolower(s[i]);
            else
                s[i] = toupper(s[i]);
        }
    }

    cout << s;

    return 0;
}
//===================================================================//
//C
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        string s;
        cin >> s;

        if (s.length() > 10) {
            cout << s[0] << s.length() - 2 << s[s.length() - 1] << endl;
        }
        else {
            cout << s << endl;
        }
    }

    return 0;
}
//===================================================================//
//D

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[30][30] = {};

    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {

            if (j == 0 || j == i) {
                a[i][j] = 1;
            }
            else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            }

            cout << a[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}
//===================================================================//
//E

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    char c = n;

    cout << c;

    return 0;
}
//===================================================================//
//F

#include <iostream>
using namespace std;

int main() {
    int h1, h2, h3, w1, w2, w3;
    cin >> h1 >> h2 >> h3 >> w1 >> w2 >> w3;

    int ans = 0;

    for (int a = 1; a <= 30; a++) {
        for (int b = 1; b <= 30; b++) {
            for (int d = 1; d <= 30; d++) {
                for (int e = 1; e <= 30; e++) {

                    int c = h1 - a - b;
                    int f = h2 - d - e;
                    int g = w1 - a - d;
                    int h = w2 - b - e;
                    int i = h3 - g - h;

                    if (c > 0 && f > 0 && g > 0 &&
                        h > 0 && i > 0 && c + f + i == w3) {
                        ans++;
                    }
                }
            }
        }
    }

    cout << ans << endl;

    return 0;
}
//===================================================================//*/
// G

#include <iostream>
using namespace std;

int main()
{
    int q;
    cin >> q;

    while (q--)
    {
        int n;
        char s[21], t[21];
        int a[26] = {0};

        cin >> n >> s >> t;

        for (int i = 0; i < n; i++)
        {
            a[s[i] - 'a']++;
            a[t[i] - 'a']--;
        }

        bool check = true;

        for (int i = 0; i < 26; i++)
        {
            if (a[i] != 0)
            {
                check = false;
                break;
            }
        }

        if (check)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
