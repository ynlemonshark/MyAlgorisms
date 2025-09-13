// 제곱근 n의 m번째 자릿수를 구하는 알고리즘
// Algorithm for finding the (m)th digit of square root (n)

#include <stdio.h>

int rootdigit(int n, int m){
    long long int lln = (long long int)n;
    int idxd = 1;
    for (int i=0; i<m; i++) {
        lln *= 100;
        idxd *= 10;
    }
    long long int tmp = 0;
    for (int i=0; i<=m; i++){
        while (tmp*tmp < lln){
            tmp += idxd;
        }
        tmp -= idxd;
        idxd /= 10;
    }
    return tmp%10;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    printf("%d", rootdigit(n, m));
    return 0;
}
