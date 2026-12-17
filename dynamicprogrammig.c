#include<stdio.h>
#include<string.h>
#define  Max_DIGITs 10
#define Max_SUM 100

long long countDigitSum(long long num, int target)
{
    if (num < 0)
        return 0;

    char str[Max_DIGITs + 1];
    sprintf(str, "%lld", num);

    int len = strlen(str);
    long long dp[Max_DIGITs + 1][Max_SUM + 1][2] = {0};
    dp[0][0][1] = 1;
    for (int pos = 0; pos < len; pos++)
    {
        int currentDigit = str[pos] - '0';
        for (int sum = 0; sum <= target; sum++)
        {
            for (int tight = 0; tight <= 1; tight++)
            {
                if (dp[pos][sum][tight] == 0)
                    continue;
                int limit = tight ? currentDigit : 9;
                for (int digit = 0; digit <= limit; digit++)
                {
                    int newSum = sum + digit;
                     if (newSum > target)
                        continue;
                    int newTight =
                        tight && (digit == currentDigit);
                    dp[pos + 1][newSum][newTight] +=
                        dp[pos][sum][tight];
                }
            }
        }
    }
    return dp[len][target][0] +
           dp[len][target][1];
}

int main()
{
    FILE *file = fopen("input.txt", "r");
    long long int L, R;
    int S;
    fscanf(file, "%lld %lld %d", &L, &R, &S);

    fclose(file);

    if (L < 1 || R < L || R > 1000000000 ||
        S < 1 || S > 81)
    {
        printf("Error: Input out of range\n");
        return 1;
    }

    long long int result =
        countDigitSum(R, S) -
        countDigitSum(L - 1, S);

    printf("Count: %lld\n", result);

    return 0;
}