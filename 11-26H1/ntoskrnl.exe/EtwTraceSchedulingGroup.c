/*
 * XREFs of EtwTraceSchedulingGroup
 * Callers:
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupRankBias
 *     KeSetSchedulingGroupWeights
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceSchedulingGroup(__int64 *a1, __int16 a2)
{
  __int64 v2; // rax
  _QWORD v3[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[3]; // [rsp+40h] [rbp-28h] BYREF

  v4[1] = a1[13];
  v2 = *a1;
  v4[0] = a1;
  v4[2] = v2 & 0xFFFFFFFFFLL;
  v3[1] = 24LL;
  v3[0] = v4;
  EtwTraceKernelEvent((__int64)v3, 1u, 0xA0004000, a2, 0x601902u);
}
