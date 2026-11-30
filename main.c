#include <stdio.h>
#include <stdio.h>

int main(void)
{
    char str[100];

    scanf("%s", str);

    for (int index = 0; str[index] != '\0'; index++) {
        // 小文字の場合、ASCIIコードから32を引いて大文字に変換する
        if (str[index] >= 'a' && str[index] <= 'z') {
            str[index] -= 32;
        }
        // 大文字の場合、ASCIIコードに32を足して小文字に変換する
        else if (str[index] >= 'A' && str[index] <= 'Z') {
            str[index] += 32;
        }
    }

    printf("%s", str);

    return 0;
}