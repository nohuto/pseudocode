/*
 * XREFs of KeCountSetBitsGroupMask
 * Callers:
 *     KeQueryCpuPartitionAffinity
 *     KeQueryNodeActiveAffinity2
 *     KiSelectGroupFromNodeForAffinity
 * Callees:
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall KeCountSetBitsGroupMask(__int64 a1)
{
  __int64 v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[1] = a1;
  v2[0] = 32LL;
  return RtlNumberOfSetBitsEx(v2);
}
