/*
 * XREFs of ReadConsoleInputA @ 0x1800059C0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x18000C164 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 0, 0);
}
