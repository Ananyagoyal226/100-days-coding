/*Show that enums store integers by printing assigned values.
*/
#include <stdio.h>

enum Role
{
    ADMIN,
    USER,
    GUEST
};

int main()
{
    enum Role r1 = ADMIN;
    enum Role r2 = USER;
    enum Role r3 = GUEST;

    printf("ADMIN = %d\n", r1);
    printf("USER = %d\n", r2);
    printf("GUEST = %d\n", r3);

    return 0;
}