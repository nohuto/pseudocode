/*
 * XREFs of SetConsoleCursorPosition @ 0x18006A1E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v5; // [rsp+28h] [rbp-70h]

  v5 = dwCursorPosition;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554442LL, 4);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
