/*
 * XREFs of CcPerfLogReadAheadPrefetch
 * Callers:
 *     CcPerformReadAhead
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogReadAheadPrefetch(__int64 a1, _QWORD *a2, int a3, int a4)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-38h] BYREF
  int v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]
  __int64 v8; // [rsp+58h] [rbp-20h]

  v5[1] = *a2;
  v6 = a3;
  v5[0] = a1;
  v7 = a4;
  v4[0] = v5;
  v8 = 0LL;
  v4[1] = 32LL;
  EtwTraceKernelEvent((__int64)v4, 1u, 0x80020000, 5643, 0x501902u);
}
