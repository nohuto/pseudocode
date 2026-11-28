/*
 * XREFs of WPP_SF_q @ 0x1C00337B0
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C00031CC (NtfsSendUnusedClustersHint.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0020E70 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0039514 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009017C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0171D3C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           0LL);
}
