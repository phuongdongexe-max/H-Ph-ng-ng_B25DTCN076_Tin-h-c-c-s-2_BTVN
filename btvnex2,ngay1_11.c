#include <stdio.h>
int main() {
    int day, month, year;
    int days;
    int leadyear;
    printf("Nhap ngay, thang, nam: ");
    scanf("%d %d %d", &day, &month, &year);
    if (year < 1970 || month < 1 || month > 12 || day < 1) {
        printf("Ngay thang nam khong hop le.\n");
    } else {
        leadyear = 0;
        if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0)) {
            leadyear = 1;
        }
        if (month == 2) {
            if (leadyear == 1) {
                days = 29;
            } else {
                days = 28;
            }
        } else if (month == 4 || month == 6 || month == 9 || month == 11) {
            days = 30;
        } else {
            days = 31;
        }
        if (day > days) {
            printf("Ngay thang nam khong hop le.\n");
        } else {
            printf("Ngay thang nam hop le.\n");
        }
    }
    return 0;
}
