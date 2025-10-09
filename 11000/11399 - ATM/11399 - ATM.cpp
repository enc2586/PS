// BOJ 11399 - ATM
#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
#define endl "\n"

using namespace std;
using ll = long long;
using ull = unsigned long long;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;

    int t[1000] = {};
    for (int i = 0; i < n; i++)
    {
        cin >> t[i];
    }

    sort(t, t + n);

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += t[i] * (n - i);
    }

    cout << sum;

    return 0;
}
