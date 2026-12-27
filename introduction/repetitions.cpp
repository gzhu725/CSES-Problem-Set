#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    string dna;
    cin >> dna;

    long long curr = 1;
    long long ans = 1;

    for (int i = 0; i < dna.length() - 1; i++)
    {
        if (dna[i] == dna[i + 1])
        {
            curr++;
        }
        else
        {
            curr = 1;
        }

        ans = minmax(ans, curr).second;
    }
    cout << ans;
    return 0;
}