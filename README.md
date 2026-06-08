# pg

A simple password generator written in C. Generates random passwords from a mixed character set (lowercase, uppercase, digits, symbols) and copies them to the clipboard on macOS.

## Installation

```bash
mkdir -p ~/bin
gcc -Wall -Wextra -o ~/bin/pg passgen.c
```

Then add to your `~/.zshrc`:

```bash
export PATH="$HOME/bin:$PATH"
pg() {
    output=$(~/bin/pg "$@")
    echo "$output"
    echo -n "$output" | tr -d "\n" | pbcopy
}
```

## Usage

```bash
pg       # 16-character password
pg 32    # 32-character password
```

The password is printed to the terminal and automatically copied to the clipboard.
