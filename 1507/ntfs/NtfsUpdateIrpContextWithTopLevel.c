/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0037AF0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFsdLockControl @ 0x1C0039400 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDirectoryControl @ 0x1C009D830 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 *     NtfsFsdFlushBuffers @ 0x1C00FDD30 (NtfsFsdFlushBuffers.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0103020 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0117A70 (TxfCreateIrpContextForRecovery.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0127080 (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     NtfsSpotVerifyExpiry @ 0x1C016FEA0 (NtfsSpotVerifyExpiry.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01A77F0 (NtfsFsdShutdown.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 392) |= *(_DWORD *)(v2 + 396);
  }
  else
  {
    *(_QWORD *)(a2 + 32) = a1;
    *(_DWORD *)(a2 + 4) = 1397118030;
    *(_DWORD *)(a1 + 8) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)a2);
    if ( *(_BYTE *)(a2 + 1) )
      *(_DWORD *)(a1 + 392) |= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL) + 396LL);
  }
  *(_DWORD *)(a1 + 392) &= ~0x400u;
  *(_DWORD *)(a1 + 396) |= *(_DWORD *)(a1 + 392);
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 104) = result;
  return result;
}
