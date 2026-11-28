/*
 * XREFs of GetConsoleCP @ 0x18006F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

UINT __stdcall GetConsoleCP()
{
  NTSTATUS v0; // eax
  _BYTE v2[8]; // [rsp+20h] [rbp-28h] BYREF
  UINT v3; // [rsp+28h] [rbp-20h]
  char v4; // [rsp+2Ch] [rbp-1Ch]

  v4 = 0;
  v0 = ConsoleCallServer(0LL, (__int64)v2, 0x1000000LL, 8);
  if ( v0 >= 0 )
    return v3;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
