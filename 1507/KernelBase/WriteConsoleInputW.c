/*
 * XREFs of WriteConsoleInputW @ 0x1800AA010
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800A9F7C (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
