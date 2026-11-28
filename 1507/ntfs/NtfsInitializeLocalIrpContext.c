/*
 * XREFs of NtfsInitializeLocalIrpContext @ 0x1C000DAD0
 * Callers:
 *     NtfsFlushLsnStreamsWorker @ 0x1C0037AF0 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0103020 (NtfsCheckUsnTimeOut.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0117A70 (TxfCreateIrpContextForRecovery.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0127080 (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     NtfsSpotVerifyExpiry @ 0x1C016FEA0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCleanCheckpoint @ 0x1C018F3E4 (NtfsCleanCheckpoint.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01A77F0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 */

__int64 __fastcall NtfsInitializeLocalIrpContext(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  LOBYTE(a2) = 1;
  result = NtfsInitializeIrpContext(a1, a2, 0LL, &v3);
  if ( !(_DWORD)result )
    *(_WORD *)(v3 + 2) = 560;
  return result;
}
