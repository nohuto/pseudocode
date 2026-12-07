/*
 * XREFs of MiDeleteCachingPartition
 * Callers:
 *     MiDeletePartitionResources
 * Callees:
 *     KeGenericCallDpcEx
 *     MiPurgePartitionStandby
 */

__int64 __fastcall MiDeleteCachingPartition(__int64 a1)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a1;
  v3[1] = 1LL;
  KeGenericCallDpcEx((__int64)MiUpdatePartitionCacheMemoryDpc, (__int64)v3);
  return MiPurgePartitionStandby(a1, 8, 0LL, 0);
}
