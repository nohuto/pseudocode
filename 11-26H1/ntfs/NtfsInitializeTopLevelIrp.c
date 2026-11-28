/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x1400188B0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsFsdShutdown @ 0x1400B98F0 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CB430 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1401BD1F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1401E70A0 (TxfProcessDeferredAbortQueue.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     NtfsFsdLockControl @ 0x140226FE0 (NtfsFsdLockControl.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14023A3E0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     TxfCreateIrpContextForRecovery @ 0x14023E490 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     NtfsCheckUsnTimeOut @ 0x14025EE30 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // di
  ULONG_PTR TopLevelIrp; // rsi
  __int64 v7; // rcx
  char v8; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = (4 * (a2 & 7)) | 3;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    v5 |= 0x20u;
  if ( (v5 & 4) != 0 )
  {
    v5 ^= (v5 ^ (v5 >> 3)) & 1;
    goto LABEL_4;
  }
  if ( !TopLevelIrp )
    goto LABEL_4;
  if ( TopLevelIrp <= 0xFFFF )
    goto LABEL_12;
  if ( (v5 & 0x20) == 0
    || (v10 = *(_QWORD *)(TopLevelIrp + 32)) != 0
    && ((*(_DWORD *)(v10 + 4) & 0x200) != 0 || a3 && (v11 = *(_QWORD *)(v10 + 104)) != 0 && v11 != a3) )
  {
    if ( TopLevelIrp == 2147483650 )
LABEL_12:
      v5 &= ~1u;
  }
  else
  {
    v5 &= 0xFCu;
  }
LABEL_4:
  if ( (v5 & 0x30) == 0x20 )
  {
    v12 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x20000000) != 0
        && (!a3 || (v13 = *(_QWORD *)(v12 + 104)) == 0 || *(_DWORD *)(a3 + 8000) >= *(_DWORD *)(v13 + 8000))
        && (*(_BYTE *)(v12 + 32) != 27 || *(_BYTE *)(v12 + 33) != 23) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLe"
                                                        "velContext->ThreadIrpContext == NULL) || !FlagOn( CurrentTopLeve"
                                                        "lContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE"
                                                        " ) || ((Vcb != NULL) && (CurrentTopLevelContext->ThreadIrpContex"
                                                        "t->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->"
                                                        "ThreadIrpContext->Vcb->NestingLevel)) || ((CurrentTopLevelContex"
                                                        "t->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (CurrentTop"
                                                        "LevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
    return TopLevelIrp;
  v7 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v5 & 1;
  *(_BYTE *)(a1 + 2) = 0;
  if ( (v5 & 0x20) != 0 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v8 = 1;
    v7 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v8 = 0;
  }
  *(_QWORD *)(a1 + 16) = v7;
  *(_BYTE *)(a1 + 1) = v8;
  return a1;
}
