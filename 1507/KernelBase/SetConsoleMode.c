/*
 * XREFs of SetConsoleMode @ 0x18000C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v5; // [rsp+28h] [rbp-20h]

  v5 = dwMode;
  v2 = ConsoleCallServer(hConsoleHandle, v4, 16777218LL, 4LL);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
