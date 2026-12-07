/*
 * XREFs of MiReferencePageRuns
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeNodeMemory
 *     MiFindContiguousPagesPrepare
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiProcessLargeCoalesceCandidates
 *     MiRebuildLargePage
 *     MiReferencePageRuns
 *     MiScanPagefileSpace
 *     MmGetNodeChannelRanges
 *     MmIdentifyPhysicalMemory
 *     MmScrubMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockPartitionPair
 *     MiReferencePageRuns
 *     MiUnlockPartitionPair
 */

__int64 __fastcall MiReferencePageRuns(ULONG_PTR *a1, unsigned int a2)
{
  LONG *v4; // rcx
  KIRQL v5; // al
  KIRQL v6; // si
  _QWORD *v7; // rbx
  LONG *v8; // rcx

  if ( a1 != &MiSystemPartition )
  {
    v5 = MiLockPartitionPair((unsigned __int64)&MiSystemPartition, (unsigned __int64)a1);
    goto LABEL_4;
  }
  v4 = (LONG *)(a1 + 34);
  if ( KeGetCurrentIrql() != 2 )
  {
    v5 = ExAcquireSpinLockExclusive(v4);
LABEL_4:
    v6 = v5;
    goto LABEL_5;
  }
  v6 = 17;
  ExAcquireSpinLockExclusiveAtDpcLevel(v4);
LABEL_5:
  if ( a2 )
  {
    v7 = (_QWORD *)a1[4];
  }
  else
  {
    v7 = MmPhysicalMemoryBlock;
    if ( a1 != &MiSystemPartition )
    {
      v7 = (_QWORD *)a1[10];
    }
  }
  if ( v7 )
  {
    ++*(v7 - 1);
  }
  if ( a1 == &MiSystemPartition )
  {
    v8 = (LONG *)(a1 + 34);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v6);
    }
  }
  else
  {
    MiUnlockPartitionPair((__int64)&MiSystemPartition, (__int64)a1, v6);
  }
  if ( !v7 )
  {
    return MiReferencePageRuns(&MiSystemPartition, a2);
  }
  return (__int64)v7;
}
