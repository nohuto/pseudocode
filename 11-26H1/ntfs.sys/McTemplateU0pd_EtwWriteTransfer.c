/*
 * XREFs of McTemplateU0pd_EtwWriteTransfer
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddRecentlyDeallocated
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAllocateClustersPriv
 *     NtfsCheckpointVolume
 *     NtfsCheckValidAttributeAccess
 *     NtfsCommitCurrentTransaction
 *     NtfsCommonVolumeOpen
 *     NtfsDeallocateClusters
 *     NtfsDeleteDaxVcb
 *     NtfsEvalSmartTrimState
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeDaxVcb
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsProcessException
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsRepairCopiesInternal
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsScrubDsmAction
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsSetShortNameBehavior
 *     NtfsUpdateSmartTrimState
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWriteLog
 *     NtfsZeroDaxRangeInternal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0pd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-38h]
  __int64 v7; // [rsp+48h] [rbp-30h]
  int *v8; // [rsp+50h] [rbp-28h]
  __int64 v9; // [rsp+58h] [rbp-20h]
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v10 = a3;
  v7 = 8LL;
  v6 = &v10;
  v9 = 4LL;
  v8 = &v11;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, &v5);
}
