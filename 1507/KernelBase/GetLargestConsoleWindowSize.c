/*
 * XREFs of GetLargestConsoleWindowSize @ 0x1800AA280
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

COORD __stdcall GetLargestConsoleWindowSize(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v4; // [rsp+28h] [rbp-70h]

  v1 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v3, 33554443LL, 4);
  if ( v1 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
    return 0;
  }
  return v4;
}
