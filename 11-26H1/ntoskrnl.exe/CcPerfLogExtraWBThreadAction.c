/*
 * XREFs of CcPerfLogExtraWBThreadAction
 * Callers:
 *     CcLogExtraWBThreadAction
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogExtraWBThreadAction(int a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h]
  __int64 v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]

  if ( a1 == 2 )
  {
    v6[0] = 1;
  }
  else
  {
    if ( a1 != 3 )
    {
      return;
    }
    v6[0] = 2;
  }
  v9 = a5;
  v6[1] = a2;
  v7 = a3;
  v8 = a4;
  v5[0] = v6;
  v5[1] = 32LL;
  EtwTraceKernelEvent((__int64)v5, 1u, 0x80020000, 5646, 0x501902u);
}
