/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     RtlAllocateHeapFull
 *     RtlFreeHeapFull
 *     RtlpAllocateHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHeapListCompare
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFixedVsFree
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpMetadataFree
 *     RtlpHpPgCleanupDelayFreedAllocation
 *     RtlpHpPgContextFree
 *     RtlpHpQueryVA
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextFree
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpProbeUserBufferSafe
 *     RtlpRemoveUCRBlock
 *     RtlpSizeHeapInternal
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpHeapHandleError
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  char v10; // al

  v10 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)&qword_140E62690, 1);
  if ( qword_140E0C740 != a2 )
  {
    qword_140E0C758 = a5;
    qword_140E0C760 = a6;
    dword_140E0C738 = a1;
    qword_140E0C740 = a2;
    qword_140E0C748 = a3;
    qword_140E0C750 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)&qword_140E62690, 1, v10);
}
