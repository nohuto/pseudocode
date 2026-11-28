/*
 * XREFs of GetNumberOfConsoleInputEvents @ 0x18006E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
{
  NTSTATUS v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v6; // [rsp+28h] [rbp-20h]

  v3 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v5, 16777219LL, 4);
  if ( v3 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    return 0;
  }
  else
  {
    *lpNumberOfEvents = v6;
    return 1;
  }
}
