/*
 * XREFs of MiUpdatePhysicalPages
 * Callers:
 *     MiCreateDynamicPfns
 *     MiInsertPartitionPageNodes
 *     MiMergePageNodes
 *     MiMoveBadPagePartition
 *     MiPartitionDeleteMemoryNode
 *     MiPerformMemoryChange
 *     MiRemovePartitionPages
 *     MiTransferPartitionPageRun
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 */

void __fastcall MiUpdatePhysicalPages(__int64 a1, __int64 a2, int a3)
{
  KIRQL v5; // dl

  if ( a3 )
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  }
  else
  {
    v5 = 17;
  }
  *(_QWORD *)(a1 + 22288) += a2;
  *(_BYTE *)(a1 + 12) = 1;
  if ( v5 != 17 )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272), v5);
  }
}
