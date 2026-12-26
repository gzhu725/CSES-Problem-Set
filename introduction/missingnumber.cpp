#include <iostream>
using namespace std;

int main()
{
    long long n;
    long long sum = 0;

    cin >> n;

    // sum of 1 to n is (n)(n+1) / 2

    long long totalSum = (n * (n + 1)) / 2;

    for (int i = 0; i < n - 1; i++)
    {
        long long curr;
        cin >> curr;
        sum += curr;
    }
    cout << (totalSum - sum);

    return 0;
}