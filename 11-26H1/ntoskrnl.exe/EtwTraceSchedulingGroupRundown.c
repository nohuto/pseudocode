/*
 * XREFs of EtwTraceSchedulingGroupRundown
 * Callers:
 *     KiTraceSchedulingGroupRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceSchedulingGroupRundown(int a1, int a2, __int64 *a3)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+48h] [rbp-20h] BYREF

  v5[1] = a3[13];
  v3 = *a3;
  v5[0] = a3;
  v5[2] = v3 & 0xFFFFFFFFFLL;
  v6[0] = v5;
  v6[1] = 24LL;
  return EtwpLogKernelEvent((unsigned int)v6, a1, a2, 1, 1381, 6291714);
}
