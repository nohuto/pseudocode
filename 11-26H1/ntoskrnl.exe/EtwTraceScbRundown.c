/*
 * XREFs of EtwTraceScbRundown
 * Callers:
 *     KiTraceSchedulingGroupRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceScbRundown(int a1, int a2, __int64 a3, int a4, int a5, char a6)
{
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+3Ch] [rbp-2Ch]
  int v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+44h] [rbp-24h]
  _QWORD v12[2]; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  v7 = a3;
  v8 = a4;
  v9 = a5;
  v10 = a6 & 1;
  v12[0] = &v7;
  v12[1] = 24LL;
  return EtwpLogKernelEvent((unsigned int)v12, a1, a2, 1, 1382, 6291714);
}
