/*
 * XREFs of SetConsoleTitleW @ 0x18006D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18000C23C (ConsoleCallServerWithBuffers.c)
 */

BOOL __stdcall SetConsoleTitleW(LPCWSTR lpConsoleTitle)
{
  __int64 v1; // rax
  BOOL v2; // ebx
  NTSTATUS v3; // eax
  int v5; // [rsp+48h] [rbp-90h] BYREF
  LPCWSTR v6; // [rsp+50h] [rbp-88h]
  _BYTE v7[120]; // [rsp+60h] [rbp-78h] BYREF

  v1 = -1LL;
  do
    ++v1;
  while ( lpConsoleTitle[v1] );
  v2 = 1;
  v7[8] = 1;
  v6 = lpConsoleTitle;
  v5 = 2 * v1;
  v3 = ConsoleCallServerWithBuffers(0LL, (__int64)v7, 33554453LL, 1, (__int64)&v5, 1, 0LL, 0);
  if ( v3 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
    return 0;
  }
  return v2;
}
