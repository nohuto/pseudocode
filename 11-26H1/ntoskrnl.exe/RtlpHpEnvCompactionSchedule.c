/*
 * XREFs of RtlpHpEnvCompactionSchedule
 * Callers:
 *     ExConfigurePoolCommitCaching
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpFreeHeap
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVsChunkFree
 * Callees:
 *     ExpCheckForFreedEnhancedTimer
 *     ExpTimerSetParametersAreValid
 *     KeSetTimer2
 */

__int64 __fastcall RtlpHpEnvCompactionSchedule(__int64 a1)
{
  signed __int32 v1; // eax
  __int64 v2; // rbx
  ULONG_PTR v4; // r8
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)BugCheckParameter3 = 0LL;
  if ( !ExpHpGCInitialized )
  {
    return 3221225474LL;
  }
  if ( *(_BYTE *)(a1 + 1) == 1 )
  {
    v1 = _InterlockedCompareExchange(&ExpHpGCScheduledNonPaged, 1, 0);
    v2 = ExpHpGCTimerNonPaged;
  }
  else
  {
    v1 = _InterlockedCompareExchange(&ExpHpGCScheduledPaged, 1, 0);
    v2 = ExpHpGCTimerPaged;
  }
  if ( !v1 )
  {
    BugCheckParameter3[0] = 0LL;
    BugCheckParameter3[1] = -1LL;
    if ( !ExpTimerSetParametersAreValid((__int64)BugCheckParameter3) )
    {
      KeBugCheckEx(0xC7u, 9uLL, v4, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    ExpCheckForFreedEnhancedTimer(v2);
    KeSetTimer2(v2, -10000000LL, 0LL, (PEXT_SET_PARAMETERS)BugCheckParameter3);
  }
  return 0LL;
}
