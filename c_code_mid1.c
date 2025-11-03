#include <stdio.h>
#include <math.h>

int main() {
    int i;
    double fixX, fixY, a = 4, b = 2;
    double testX, testY;
    double r, d;

    for (i = 1; i <= 3; i++) {
        printf("=== 第%d次固定點測試 ===\n", i);

        printf("請輸入第%d次固定點X軸的座標點：", i);
        scanf("%lf", &fixX);

        printf("請輸入第%d次固定點Y軸的座標點：", i);
        scanf("%lf", &fixY);

        r = sqrt(pow(fixX - a, 2) + pow(fixY - b, 2));

        printf("請輸入圓心點X軸的座標點：%.0f\n", a);
        printf("請輸入圓心點Y軸的座標點：%.0f\n", b);

        printf("請輸入第%d次預測點X軸的座標點：", i);
        scanf("%lf", &testX);

        printf("請輸入第%d次預測點Y軸的座標點：", i);
        scanf("%lf", &testY);

        d = sqrt(pow(testX - a, 2) + pow(testY - b, 2));

        if (fabs(d - r) < 1e-6) {
            printf("<<< 第%d次測試點在圓圓上！ >>>\n\n", i);
        } else if (d < r) {
            printf("<<< 第%d次測試點在圓的範圍內！ >>>\n\n", i);
        } else {
            printf("<<< 第%d次測試點在圓的範圍外！ >>>\n\n", i);
        }
    }

    return 0;
}