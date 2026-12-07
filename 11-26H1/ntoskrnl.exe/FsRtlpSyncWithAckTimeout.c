/*
 * XREFs of FsRtlpSyncWithAckTimeout
 * Callers:
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpFreeRHOpContext
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockCleanup
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeCancelTimer
 *     ObfDereferenceObjectWithTag
 */

void __fastcall FsRtlpSyncWithAckTimeout(PVOID *a1)
{
  _KTIMER *v2; // rcx
  BOOLEAN v3; // al

  v2 = (_KTIMER *)*a1;
  if ( v2 )
  {
    if ( !BYTE4(v2[2].Dpc) || (v3 = KeCancelTimer(v2), v2 = (_KTIMER *)*a1, v3) )
    {
      ObfDereferenceObjectWithTag(v2[2].TimerListEntry.Blink, 'tlfD');
      ExFreeToNPagedLookasideList(&g_OplockAckTimeoutLookaside, *a1);
    }
    else
    {
      BYTE5(v2[2].Dpc) = 1;
    }
    *a1 = 0LL;
  }
}
