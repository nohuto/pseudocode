/*
 * XREFs of Template_pq @ 0x1C00339CC
 * Callers:
 *     NtfsQueueClose @ 0x1C0003BE0 (NtfsQueueClose.c)
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001B170 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001DF2C (NtfsAddToWorkqueInternal.c)
 *     NtfsFlushCompletionRoutine @ 0x1C001F450 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0020720 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C0021710 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0023DF0 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C00249E0 (TxfDelayedWorkItemRoutine.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0025710 (NtfsMcbCleanupLruQueue.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C0033CF0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsPostHotFix @ 0x1C0036E18 (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C00389AC (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C003CE48 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C003D3D0 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0041F00 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C0047E00 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C004A6E4 (NtfsAddToNewThread.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0103020 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C016FEA0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF

  v7[0] = &v6;
  v6 = 0LL;
  v7[2] = &a5;
  v7[1] = 8LL;
  v7[3] = 4LL;
  return EtwWrite(Microsoft_Windows_NtfsHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v7);
}
