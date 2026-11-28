/*
 * XREFs of SetConsoleCursorInfo @ 0x1800AA440
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorInfo(HANDLE hConsoleOutput, const CONSOLE_CURSOR_INFO *lpConsoleCursorInfo)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-70h]
  char bVisible; // [rsp+2Ch] [rbp-6Ch]

  dwSize = lpConsoleCursorInfo->dwSize;
  bVisible = lpConsoleCursorInfo->bVisible;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554438LL, 8);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
