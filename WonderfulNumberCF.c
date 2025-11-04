#include <stdio.h>

int odd(int x)
{
    if (x % 2 != 0)
    {
        return 1; 
    }
    else
    {
        return 0;
    }
}

int isBinaryPalindrome(int x)
{
    // Find the number of bits in x
    int bits = 0;
    int temp = x;
    while (temp > 0)
    {
        bits++;
        temp = temp >> 1; 
    }
    
   
    for (int i = 0; i < bits / 2; i++)
    {
       
        int rightBit = (x >> i) & 1;
        
        
        int leftBit = (x >> (bits - 1 - i)) & 1;
        
       
        if (rightBit != leftBit)
        {
            return 0;
        }
    }
    
    return 1; 
}

int main() {
    int num;
    scanf("%d", &num);
    
   
    if (odd(num) && isBinaryPalindrome(num))
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }
    
    return 0;
}