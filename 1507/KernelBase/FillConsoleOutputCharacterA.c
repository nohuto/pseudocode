/*
 * XREFs of FillConsoleOutputCharacterA @ 0x1800A9CF0
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800A9C50 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        CHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
