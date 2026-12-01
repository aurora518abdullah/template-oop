#include<bits/stdc++.h>
using namespace std;
#define ll long long
template <typename T>
int sumOfDigits(T num)
{

    int sum=0;
    if(n<0)
        n =-n;
    while(n>0)
    {
        sum+=n%10;
        n /=10;
    }
    return sum;
}

int main()
{
    cout<<"Sum of 458 = "<< sumOfDigits(458) << endl;

    cout<<"Sum of 1234.56 = "<< umOfDigits(1234.56) << endl;

    cout<<"Sum of digits of 789 = "<< sumOfDigits(789.0) << endl;

    return 0;
}

