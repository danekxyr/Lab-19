/*
 * Студент: Пылинский Даниил Максимович
 * Группа: ПИ 1-1
 * Лабораторная работа № 19
 * Назначение: Самостоятельная работа. Добавление команды 3 для безопасного изменения количества по коду id
 */

#include <stdio.h>

typedef struct { int id; int count; } Item;

int find(const Item a[], int n, int id) {
    for (int i = 0; i < n; i++) {
        if (a[i].id == id) return i;
    }
    return -1;
}

int main(void) {
    Item a[] = {{101, 3}, {205, 8}, {310, 0}};
    int command;

    for (;;) {
        puts("1 List | 2 Find | 3 Update | 0 Exit");
        if (scanf("%d", &command) != 1) return 1;
        if (command == 0) break;

        if (command == 1) {
            for (int i = 0; i < 3; i++) {
                printf("%d %d\n", a[i].id, a[i].count);
            }
        } else if (command == 2) {
            int id;
            if (scanf("%d", &id) != 1) return 1;
            int k = find(a, 3, id);
            if (k < 0) puts("Not found");
            else printf("Count = %d\n", a[k].count);
        } else if (command == 3) {
            int id, new_count;
            if (scanf("%d %d", &id, &new_count) != 2) return 1;
            int k = find(a, 3, id);
            if (k < 0) {
                puts("Not found");
            } else if (new_count < 0 || new_count > 1000) {
                puts("Invalid count");
            } else {
                a[k].count = new_count;
                puts("Updated");
            }
        } else {
            puts("Unknown command");
        }
    }

    return 0;
}
