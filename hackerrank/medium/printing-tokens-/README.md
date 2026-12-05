# Printing Tokens

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a sentence, $s$, print each word of the sentence in a new line.

**Input Format**

The first and only line contains a sentence, $s$.

**Constraints**

$ 1 \le len(s) \le 1000$  

**Output Format**

Print each word of the sentence in a new line.

## Solution

**Language:** C  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T10:31:32.343Z  

```c

#include <stdio.h>

int main()
{
    char s[1000];

    scanf("%[^\n]", s);

    int i = 0;

    while(s[i] != '\0')
    {
        if(s[i] == ' ')
            printf("\n");
        else
            printf("%c", s[i]);

        i++;
    }

    return 0;
}


```

---

[View on HackerRank](https://www.hackerrank.com/challenges/printing-tokens-/problem)