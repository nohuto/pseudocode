/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer
 * Callers:
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddScbToFspClose
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOut
 *     NtfsCleanupIrpContext
 *     NtfsCommonDeviceControl
 *     NtfsDiskFlushContextWorkItemProcessing
 *     NtfsFlushCompletionRoutine
 *     NtfsFsdClose
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMcbCleanupLruQueue
 *     NtfsPerformHotFix
 *     NtfsPostHotFix
 *     NtfsPostRepairRequest
 *     NtfsPostRequest
 *     NtfsPostSpecial
 *     NtfsProcessRepairQueue
 *     NtfsQueueClose
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsSpotVerifyTimerDpcRoutine
 *     NtfsUsnTimeOutDpc
 *     NtfsVolumeCheckpointDpc
 *     NtfsWriteLog
 *     TxfAdvanceBaseLsnRequiredNotification
 *     TxfCriticalRmWorkItem
 *     TxfDelayedWorkItemRoutine
 *     TxfQueueDelayedRmWorkItem
 *     TxfQueueRmRestartWorkItem
 *     TxfRmRestartWorkItemRoutine
 *     TxfThawRmsWorker
 *     TxfTransWriteLogArray
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0pq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  __int64 *v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v9 = 8LL;
  v6 = 0LL;
  v8 = &v6;
  v10 = &a5;
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 3u, &v7);
}
