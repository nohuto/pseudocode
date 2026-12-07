/*
 * XREFs of PpmEventEnterIdleState
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PpmEventEnterIdleState(int a1, __int16 a2, char a3, __int64 a4)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-28h] BYREF
  __int16 v6; // [rsp+44h] [rbp-24h]
  char v7; // [rsp+46h] [rbp-22h]
  char v8; // [rsp+47h] [rbp-21h]
  __int64 v9; // [rsp+48h] [rbp-20h]

  if ( (WORD4(PerfGlobalGroupMask[0]) & 0x8000) != 0 )
  {
    v5 = a1;
    v6 = a2;
    v8 = 0;
    v7 = a3;
    v9 = a4;
    v4[0] = &v5;
    v4[1] = 16LL;
    EtwTraceKernelEvent((__int64)v4, 1u, 0x40008000u, 4665, 0x602u);
  }
}
