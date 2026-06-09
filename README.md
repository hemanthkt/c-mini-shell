File Structure & Role of Each File
mini_shell/
├── shell.h          → All declarations, macros, structs, extern globals
├── main.c           → Entry point, calls scan_input()
├── mini_shell.c     → Core loop, signal handling, job management
├── command.c        → Command classification + execution logic
└── external_commands.txt  → (Legacy) list of external commands


Architecture — How It All Connects
main()
  └── scan_input()          [mini_shell.c]
        ├── get_command()         [command.c]  → extracts first word
        ├── check_command_type()  [command.c]  → BUILTIN / EXTERNAL / NO_COMMAND
        ├── execute_internal_commands()  [command.c]  → cd, pwd, echo, etc.
        └── fork() → execute_external_commands()  [command.c]  → pipe logic
