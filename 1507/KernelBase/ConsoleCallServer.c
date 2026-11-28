/*
 * XREFs of ConsoleCallServer @ 0x18000C520
 * Callers:
 *     GetConsoleScreenBufferInfoEx @ 0x18000A8A0 (GetConsoleScreenBufferInfoEx.c)
 *     SetTEBLangID @ 0x18000C2A0 (SetTEBLangID.c)
 *     SetConsoleMode @ 0x18000C4E0 (SetConsoleMode.c)
 *     SetConsoleCursorPosition @ 0x18006A1E0 (SetConsoleCursorPosition.c)
 *     SetConsoleTextAttribute @ 0x18006AF50 (SetConsoleTextAttribute.c)
 *     GetNumberOfConsoleInputEvents @ 0x18006E4F0 (GetNumberOfConsoleInputEvents.c)
 *     FlushConsoleInputBuffer @ 0x18006EB50 (FlushConsoleInputBuffer.c)
 *     GetConsoleCP @ 0x18006F2F0 (GetConsoleCP.c)
 *     CreateConsoleScreenBuffer @ 0x1800A99F0 (CreateConsoleScreenBuffer.c)
 *     FillConsoleOutput @ 0x1800A9C50 (FillConsoleOutput.c)
 *     SetLastConsoleEventActive @ 0x1800AA190 (SetLastConsoleEventActive.c)
 *     GenerateConsoleCtrlEvent @ 0x1800AA1C0 (GenerateConsoleCtrlEvent.c)
 *     GetConsoleCursorInfo @ 0x1800AA220 (GetConsoleCursorInfo.c)
 *     GetLargestConsoleWindowSize @ 0x1800AA280 (GetLargestConsoleWindowSize.c)
 *     ScrollConsoleScreenBufferInternal @ 0x1800AA2F4 (ScrollConsoleScreenBufferInternal.c)
 *     SetConsoleActiveScreenBuffer @ 0x1800AA3B0 (SetConsoleActiveScreenBuffer.c)
 *     SetConsoleCP @ 0x1800AA3F0 (SetConsoleCP.c)
 *     SetConsoleCursorInfo @ 0x1800AA440 (SetConsoleCursorInfo.c)
 *     SetConsoleOutputCP @ 0x1800AA490 (SetConsoleOutputCP.c)
 *     SetConsoleScreenBufferInfoEx @ 0x1800AA4E0 (SetConsoleScreenBufferInfoEx.c)
 *     SetConsoleScreenBufferSize @ 0x1800AA5A0 (SetConsoleScreenBufferSize.c)
 *     SetConsoleWindowInfo @ 0x1800AA5F0 (SetConsoleWindowInfo.c)
 * Callees:
 *     ConsoleCallServerGeneric @ 0x18000C568 (ConsoleCallServerGeneric.c)
 */

__int64 __fastcall ConsoleCallServer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, a4, 0LL, 0, 0LL, 0);
}
