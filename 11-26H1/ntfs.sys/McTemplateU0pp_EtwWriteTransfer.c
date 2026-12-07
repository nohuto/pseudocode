/*
 * XREFs of McTemplateU0pp_EtwWriteTransfer
 * Callers:
 *     NtfsAllocateAttribute
 *     NtfsCheckpointVolume
 *     NtfsCleanupIrpContext
 *     NtfsDeallocateClusters
 *     NtfsDeleteAllocationInternal
 *     NtfsFlushCompletionRoutine
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDeallocatedClusters
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsIsBootSectorNtfs
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairCopies
 *     NtfsRepairCopiesInternal
 *     NtfsRestoreScbSnapshots
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsSendUnusedClustersHint
 *     NtfsUpdateSmartTrimState
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWakeupDeallocatedClustersWaiters
 *     NtfsWriteZerosToPages
 *     NtfsZeroDaxRangeInternal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateU0pp_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-48h] BYREF
  va_list v4; // [rsp+40h] [rbp-38h]
  __int64 v5; // [rsp+48h] [rbp-30h]
  va_list v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v8 = va_arg(va1, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, &v3);
}
