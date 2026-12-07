/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 *     RtlFreeHeapFast
 *     RtlFreeHeapFull
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFindEntry
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpGrowBlockInPlace
 *     RtlpHeapAddListEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpMetadataFree
 *     RtlpHpPgCleanupDelayFreedAllocation
 *     RtlpHpPgContextFree
 *     RtlpHpReallocMove
 *     RtlpHpSegFreeInternal
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpTagReAllocateHeap
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextGrowInPlace
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeInternal
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpRemoveUCRBlock
 *     RtlpValidateHeapSegment
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpHeapHandleError
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  RtlAcquireSRWLockExclusive(&stru_1801C42A0);
  if ( qword_1801C30F0 != a2 )
  {
    qword_1801C3108 = a5;
    qword_1801C3110 = a6;
    dword_1801C30E8 = a1;
    qword_1801C30F0 = a2;
    qword_1801C30F8 = a3;
    qword_1801C3100 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
  RtlReleaseSRWLockExclusive(&stru_1801C42A0);
}
