#include <bits/stdc++.h>
using namespace std;
int main()
{
    int testCases;
    cin >> testCases;
    for (int test = 0; test < testCases; test++)
    {
        int pairCount = 0 ;
        int num = 0 ;
        cin>>num;
        for (size_t i = 1; i < num; i++)
        {
            
            for (size_t j = 1; j < num; j++)
            {
                if(i == num - j){
                    pairCount++;
            
                }
            }
            
        }
        cout<<pairCount<<endl;
    }

    return 0;
}