/*
 * XREFs of SetConsoleTextAttribute @ 0x18006AF50
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  WORD v5; // [rsp+28h] [rbp-70h]

  v5 = wAttributes;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554445LL, 2);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
