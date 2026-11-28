/*
 * XREFs of ScrollConsoleScreenBufferInternal @ 0x1800AA2F4
 * Callers:
 *     ScrollConsoleScreenBufferA @ 0x1800AA2D0 (ScrollConsoleScreenBufferA.c)
 *     ScrollConsoleScreenBufferW @ 0x1800AA380 (ScrollConsoleScreenBufferW.c)
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

__int64 __fastcall ScrollConsoleScreenBufferInternal(__int64 a1, __int64 *a2, __int64 *a3, int a4, int *a5, char a6)
{
  NTSTATUS v6; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+28h] [rbp-70h]
  __int64 v10; // [rsp+30h] [rbp-68h]
  char v11; // [rsp+38h] [rbp-60h]
  char v12; // [rsp+39h] [rbp-5Fh]
  int v13; // [rsp+3Ah] [rbp-5Eh]
  int v14; // [rsp+3Eh] [rbp-5Ah]

  v12 = a6;
  v9 = *a2;
  if ( a3 )
  {
    v10 = *a3;
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  v13 = a4;
  v14 = *a5;
  v6 = ConsoleCallServer(a1, (__int64)v8, 33554444LL, 26);
  if ( v6 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0LL;
}
