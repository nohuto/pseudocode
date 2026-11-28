/*
 * XREFs of McTemplateU0pp_EtwWriteTransfer @ 0x14003F140
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsFlushCompletionRoutine @ 0x14000B810 (NtfsFlushCompletionRoutine.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsWriteZerosToPages @ 0x1400C4FD4 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CC86C (NtfsUpdateSmartTrimState.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateAttribute @ 0x140163A74 (NtfsAllocateAttribute.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsSendUnusedClustersHint @ 0x14020E540 (NtfsSendUnusedClustersHint.c)
 *     NtfsGetDeallocatedClusters @ 0x140211170 (NtfsGetDeallocatedClusters.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x14021CD18 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x14024611C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x140261400 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 *     NtfsIsBootSectorNtfs @ 0x140299FF0 (NtfsIsBootSectorNtfs.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0pp_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _QWORD v3[6]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v4; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v4 = va_arg(va1, _QWORD);
  v3[3] = 8LL;
  va_copy((va_list)&v3[2], va);
  v3[5] = 8LL;
  va_copy((va_list)&v3[4], va1);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
}
