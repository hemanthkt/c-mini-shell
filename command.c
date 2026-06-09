void execute_internal_command(char *input_string)
{
    // 1. exit
    // 2. cd
    // 3. pwd
    // 4. echo $$
    // 5. echo $?
    // 6. echo $SHELL

    /*
    4.  ---- echo $$ command ---- this commands gives the current process id
    check the input_str contains echo $$ or not
    if yes --> getpid();
    */
    getpid();

    /*
     5. ---- echo $? command---- this command gives if the previous procces executed or not
     check the input_str contains echo $? or not
     if yes --> WEXITSTATUS() with hellp of this we can get exit status
     */
    WEXITSTATUS(status);
    /*
    6. ---- echo $SHELL command---- this command gives if the previous procces executed or not
    check the input_str contains echo $? or not
    if yes --> getenv() this will print the path
    */

    printf("%s", getenv());
}

void internal_commands()
{
    /*
    1. jobs
    2. fg
    3. bg

    1. jobs --> check input str contains jobs or not
        print_list()

    2. fg --> chck input_str contains fg or not
        if yes -- kill(pid, SIGCONT);
                  waitpid(pid, status, WUNTRACED);
                  delete_first();

    3. bg --> chck input_str contains bg or not
        if yes -- kill(pid, SIGCONT);
                  delte_first();
                  signal(SIGCHLD ___) 

    */
}