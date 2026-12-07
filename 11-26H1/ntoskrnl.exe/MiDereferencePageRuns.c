/*
 * XREFs of MiDereferencePageRuns
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiComputeNodeMemory
 *     MiFindContiguousPagesFinish
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiMakePartitionMemoryBlock
 *     MiProcessLargeCoalesceCandidates
 *     MiRebuildLargePage
 *     MiScanPagefileSpace
 *     MiUpdatePartitionMemory
 *     MmGetNodeChannelRanges
 *     MmIdentifyPhysicalMemory
 *     MmScrubMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiDereferencePageRuns(__int64 a1)
{
  _SLIST_ENTRY *v1; // rbx
  LONG *v3; // rdi
  KIRQL v4; // si

  v1 = (_SLIST_ENTRY *)(a1 - 16);
  v3 = (LONG *)(*(_QWORD *)(a1 - 16) + 272LL);
  if ( KeGetCurrentIrql() == 2 )
  {
    v4 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v3);
  }
  else
  {
    v4 = ExAcquireSpinLockExclusive(v3);
  }
  if ( (*(_QWORD *)(a1 - 8))-- != 1LL )
  {
    v1 = 0LL;
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v4);
  }
  if ( v1 )
  {
    RtlpInterlockedPushEntrySList(&SListHead, v1);
  }
}
