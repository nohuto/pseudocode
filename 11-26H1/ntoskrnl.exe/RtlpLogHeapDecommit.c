/*
 * XREFs of RtlpLogHeapDecommit
 * Callers:
 *     RtlpHpSegPageRangeCommit
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall RtlpLogHeapDecommit(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  _QWORD v6[2]; // [rsp+50h] [rbp-28h] BYREF

  v4[0] = a1;
  v4[1] = a2;
  v4[2] = a3;
  v6[0] = v4;
  v5 = 13;
  v6[1] = 28LL;
  return EtwTraceKernelEvent((unsigned int)v6, 1, 1073741856, 4148, 273684738);
}
