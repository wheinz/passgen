#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define DEFAULTLENGTH 16

char *generate_password(int length);

int main(int argc, char *argv[])
{
  int length = DEFAULTLENGTH;

  if (argc > 1)
  {
    length = atoi(argv[1]);
  }
  // 2. srand(time(NULL))
  srand(time(NULL));

  // 3. Call generate_password(length)
  char *password = generate_password(length);

  // 4. Print the result
  printf("%s\n", password);

  // 5. free() the password
  free(password);

  return 0;
}

char *generate_password(int length)
{
  // 1. Define charset string (lowercase + uppercase + digits + symbols)

  const char *charset =
      "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890!@#$%^&*()[]";
  const int charset_length = strlen(charset);

  // 2. malloc(length + 1) bytes
  char *password = malloc(length + 1);

  // 3. Loop: pick a random char from charset, store in buffer
  for (int i = 0; i < length; i++)
  {
    int temp = rand() % charset_length;
    password[i] = charset[temp];
  }

  // 4. Null-terminate
  password[length] = '\0';

  // 5. Return the buffer
  return password;
}
