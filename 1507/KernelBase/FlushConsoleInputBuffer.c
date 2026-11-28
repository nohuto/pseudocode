/*
 * XREFs of FlushConsoleInputBuffer @ 0x18006EB50
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

BOOL __stdcall FlushConsoleInputBuffer(HANDLE hConsoleInput)
{
  NTSTATUS v1; // eax
  _BYTE v3[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v3, 33554435LL, 0);
  if ( v1 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
  return 0;
}
