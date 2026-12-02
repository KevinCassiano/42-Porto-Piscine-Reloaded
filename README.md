# Piscine Reloaded 42 Porto

My work from the **42 Porto Piscine Reloaded**, done from **29 October to 2 November 2026**.

## What is Piscine Reloaded?

Piscine Reloaded is the very first step of the **42 Core Curriculum** after passing the Piscine. Like the Piscine itself, there are no teachers and no lectures: you get a single subject with 28 exercises, a deadline, and peer evaluations. Its goal is to bridge the gap between the bootcamp and the Common Core by reviewing the essentials of Unix and C before diving into `libft`.

This repository holds the 28 exercises (`ex00` to `ex27`) I submitted during those days.

## Why it matters

- **Consolidating the basics.** Revisiting Shell commands, pointers, recursion, memory allocation, and Makefiles in a fast-paced sprint locks in the fundamentals needed for `libft` and beyond.
- **No room for sloppy code.** Every exercise is checked by peers and Norminette, reinforcing strict adherence to the 42 Norm, clean Makefiles, and leak-free memory handling.
- **Transition to the Common Core.** It sets the rhythm for the core curriculum, where projects grow larger and self-reliance becomes mandatory.

## Repository structure

| Folder | Content |
|---|---|
| `ex00` – `ex05` | **Shell & Unix basics:** file permissions and `tar` archives (`exo.tar`), finding and cleaning temporary files (`clean`, `find_sh.sh`), extracting MAC addresses (`MAC.sh`), and handling special characters in filenames. |
| `ex06` – `ex08` | **First C functions:** printing the alphabet and digits with `write`, and checking number signs. |
| `ex09` – `ex11` | **Pointers:** dereferencing (`ft_ft`), swapping values (`ft_swap`), and integer division/modulo (`ft_div_mod`). |
| `ex12` – `ex14` | **Iteration & recursion:** iterative and recursive factorial, and integer square root (`ft_sqrt`). |
| `ex15` – `ex17` | **Strings:** printing strings (`ft_putstr`), computing length (`ft_strlen`), and comparing strings (`ft_strcmp`). |
| `ex18` – `ex19` | **Command-line arguments:** printing (`ft_print_params`) and sorting (`ft_sort_params`) `argv` in ASCII order. |
| `ex20` – `ex21` | **Dynamic memory:** duplicating strings (`ft_strdup`) and allocating integer ranges (`ft_range`) with `malloc`. |
| `ex22` – `ex23` | **Headers, macros & structs:** defining an `ABS` macro (`ft_abs.h`) and a `t_point` structure (`ft_point.h`). |
| `ex24` | **Makefile:** compiling a static library (`libft.a`) with `all`, `clean`, `fclean`, and `re` rules. |
| `ex25` – `ex26` | **Function pointers:** applying a function across an array (`ft_foreach`) and counting matches (`ft_count_if`). |
| `ex27` | **`ft_display_file`:** standalone program (with `Makefile`) that reads and outputs a file's contents using `open`, `read`, and `close`. |

Each `exNN` folder contains the exact deliverable requested by the subject for that exercise.

## How far I got

I completed all **28 exercises (`ex00` to `ex27`)** of Piscine Reloaded, unlocking the next stage of the 42 Porto Common Core (`libft`).

## Notes

- All C files and headers were written to follow the 42 Norm and compile with `-Wall -Wextra -Werror`.
- No temporary binaries or test files are included in the folders.