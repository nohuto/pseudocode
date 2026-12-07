/*
 * XREFs of NtfsInitializeTopLevelIrp
 * Callers:
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckUsnTimeOut
 *     NtfsCommonQueryOpen
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDirectoryControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFileSystemControl
 *     NtfsFsdFlushBuffers
 *     NtfsFsdLockControl
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetPurgeKernelEAState
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsNotifyAccessCheck
 *     NtfsPerformHotFix
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsTelemetryVolumeInfoWorkItem
 *     NtfsUpdateDynamicRegistrySettings
 *     TxfAsynchronousRmShutdown
 *     TxfCreateIrpContextForRecovery
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfInitializeVolume
 *     TxfProcessDeferredAbortQueue
 *     TxfRollbackToSavepoint
 *     TxfScavengeTxfIds
 *     TxfThawRmsWorker
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM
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
  {
    v5 |= 0x20u;
  }
  if ( (v5 & 4) != 0 )
  {
    v5 ^= (v5 ^ (v5 >> 3)) & 1;
    goto LABEL_4;
  }
  if ( !TopLevelIrp )
  {
    goto LABEL_4;
  }
  if ( TopLevelIrp <= 0xFFFF )
  {
    goto LABEL_12;
  }
  if ( (v5 & 0x20) == 0
    || (v10 = *(_QWORD *)(TopLevelIrp + 32)) != 0
    && ((*(_DWORD *)(v10 + 4) & 0x200) != 0 || a3 && (v11 = *(_QWORD *)(v10 + 104)) != 0 && v11 != a3) )
  {
    if ( TopLevelIrp == 2147483650 )
    {
LABEL_12:
      v5 &= ~1u;
    }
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
  {
    return TopLevelIrp;
  }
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
