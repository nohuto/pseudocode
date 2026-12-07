/*
 * XREFs of PfpPartitionFromParent
 * Callers:
 *     MmFreeSystemCacheReserveView
 *     PfDeletePartition
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfProcessCreateNotification
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpPartitionFromParent(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}
