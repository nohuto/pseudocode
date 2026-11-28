/*
 * XREFs of GenerateConsoleCtrlEvent @ 0x1800AA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall GenerateConsoleCtrlEvent(DWORD dwCtrlEvent, DWORD dwProcessGroupId)
{
  NTSTATUS v2; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v5; // [rsp+28h] [rbp-70h]
  DWORD v6; // [rsp+2Ch] [rbp-6Ch]

  if ( dwCtrlEvent < 2 )
  {
    v5 = dwCtrlEvent;
    v6 = dwProcessGroupId;
    v2 = ConsoleCallServer(0LL, (__int64)v4, 33554433LL, 8);
    if ( v2 >= 0 )
      return 1;
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
