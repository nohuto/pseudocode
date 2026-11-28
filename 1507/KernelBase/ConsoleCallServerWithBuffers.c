/*
 * XREFs of ConsoleCallServerWithBuffers @ 0x18000C23C
 * Callers:
 *     GetConsoleInput @ 0x18000C164 (GetConsoleInput.c)
 *     SetConsoleTitleW @ 0x18006D2E0 (SetConsoleTitleW.c)
 *     ReadConsoleOutputInternal @ 0x180072F44 (ReadConsoleOutputInternal.c)
 *     WriteConsoleOutputInternal @ 0x180073174 (WriteConsoleOutputInternal.c)
 *     ReadConsoleOutputString @ 0x1800A9EB0 (ReadConsoleOutputString.c)
 *     WriteConsoleInputInternal @ 0x1800A9F7C (WriteConsoleInputInternal.c)
 *     WriteConsoleOutputString @ 0x1800AA100 (WriteConsoleOutputString.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18000C568 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServerWithBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, a5, a6, a7, a8);
}
