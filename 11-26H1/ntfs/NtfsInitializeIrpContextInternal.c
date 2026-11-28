/*
 * XREFs of NtfsInitializeIrpContextInternal @ 0x140018490
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMcbCleanupLruQueue @ 0x14000AC20 (NtfsMcbCleanupLruQueue.c)
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsIoPerfPostFileObjectLatency @ 0x140015E00 (NtfsIoPerfPostFileObjectLatency.c)
 *     NtfsIoPerfPostFileObjectInfo @ 0x140016010 (NtfsIoPerfPostFileObjectInfo.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x14004017C (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsPostHotFix @ 0x1400465BC (NtfsPostHotFix.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsFsdShutdown @ 0x1400B98F0 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CB430 (NtfsSpotVerifyExpiry.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastUnlockAllByKey @ 0x1400DFB30 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E07B0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsPostRestartUsnJournal @ 0x140115010 (NtfsPostRestartUsnJournal.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsCopyReadA @ 0x140126B10 (NtfsCopyReadA.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsFspClose @ 0x140166500 (NtfsFspClose.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401AD750 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1401BD1F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     NtfsFastUnlockSingle @ 0x1401E11B0 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401E1530 (NtfsFastLock.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1401E70A0 (TxfProcessDeferredAbortQueue.c)
 *     NtfsFastQueryBasicInfo @ 0x1401F80E0 (NtfsFastQueryBasicInfo.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     NtfsFsdLockControl @ 0x140226FE0 (NtfsFsdLockControl.c)
 *     TxfCreateIrpContextForRecovery @ 0x14023E490 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     NtfsFastUnlockAll @ 0x140258D30 (NtfsFastUnlockAll.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     NtfsCheckUsnTimeOut @ 0x14025EE30 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsCleanCheckpoint @ 0x14028DD70 (NtfsCleanCheckpoint.c)
 *     NtfsInitializeNtfsData @ 0x1402DEFC4 (NtfsInitializeNtfsData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContextInternal(_IRP *Irp, char a2, char a3, __int64 *a4)
{
  void *v7; // r15
  __int64 v8; // r14
  char v9; // r12
  char v10; // r13
  __int16 v11; // cx
  ULONG RequestorProcessId; // eax
  HANDLE v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rdi
  HANDLE CurrentProcessId; // rax
  __int64 v17; // rcx
  _OWORD *v18; // rdi
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v25; // rdi
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int LockArray_high; // eax
  __int64 v30; // rdi
  _QWORD *v31; // rax
  _OWORD *ActivityIdThread; // rax
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  char v35; // al
  char v36; // al
  int v37; // [rsp+60h] [rbp+8h]

  v37 = 0;
  v7 = 0LL;
  if ( !Irp )
  {
    v8 = 0LL;
    v9 = 28;
    v10 = 0;
    goto LABEL_3;
  }
  v25 = *((_QWORD *)Irp + 23);
  v26 = *(_QWORD *)(v25 + 40);
  v27 = *(_QWORD *)(v25 + 48);
  if ( *(_WORD *)(v26 + 2) != 336 )
  {
    v8 = v26 + 384;
    if ( !v27 )
    {
LABEL_32:
      v9 = *(_BYTE *)v25;
      v10 = *(_BYTE *)(v25 + 1);
      goto LABEL_3;
    }
    if ( !*(_BYTE *)v25
      || *(_BYTE *)v25 == 27
      || ((v28 = *(_QWORD *)(v27 + 16)) == 0 || *(_QWORD *)(v28 + 8) == v26)
      && (!*(_QWORD *)(v27 + 24)
       || KeGetCurrentIrql() >= 2u
       || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 48) + 24LL) + 192LL) == v8) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v25 + 48) + 80LL) & 0x10) != 0
        || *(_BYTE *)v25 == 4 && (*((_DWORD *)Irp + 4) & 1) != 0 && (*(_BYTE *)(v25 + 2) & 4) != 0 )
      {
        v37 = 8;
      }
      goto LABEL_32;
    }
    if ( !a3 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225488LL;
      v33 = 2242340;
LABEL_59:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v33);
      return 3221225488LL;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_57;
    v34 = 2242338;
    goto LABEL_61;
  }
  if ( v27 )
  {
    if ( *(_BYTE *)v25 != 13 || (v35 = *(_BYTE *)(v25 + 1)) != 0 && v35 != 4 )
    {
      v36 = NtfsStatusDebugFlags;
      *a4 = 0LL;
      if ( !a3 )
      {
        if ( !v36 )
          return 3221225488LL;
        v33 = 2242277;
        goto LABEL_59;
      }
      if ( !v36 )
LABEL_57:
        ExRaiseStatus(-1073741808);
      v34 = 2242275;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v34);
      goto LABEL_57;
    }
  }
  v9 = *(_BYTE *)v25;
  v8 = 0LL;
  v10 = *(_BYTE *)(v25 + 1);
LABEL_3:
  if ( *a4 )
    goto LABEL_4;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( LockArray_high >= NtfsNumberProcessors )
    LockArray_high %= (unsigned int)NtfsNumberProcessors;
  v30 = LockArray_high;
  v31 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96LL * LockArray_high));
  v7 = v31;
  if ( v31 )
  {
    *v31 = v30;
    v7 = v31 + 1;
  }
  if ( v7 )
  {
    v37 |= 0x80000u;
    *a4 = (__int64)v7;
    memset(v7, 0, 0x228uLL);
LABEL_4:
    v11 = 656;
    if ( !v7 )
      v11 = 552;
    *(_WORD *)*a4 = 1802;
    *(_WORD *)(*a4 + 2) = v11;
    *(_QWORD *)(*a4 + 112) = Irp;
    if ( !Irp || *((_BYTE *)Irp + 67) > *((_BYTE *)Irp + 66) || (*(_BYTE *)(*((_QWORD *)Irp + 23) + 3LL) & 1) != 0 )
    {
      CurrentProcessId = PsGetCurrentProcessId();
      v17 = *a4;
      *(_QWORD *)(*a4 + 512) = CurrentProcessId;
      v14 = *a4;
      v15 = *a4;
      if ( !Irp )
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v17);
        if ( ActivityIdThread )
        {
          v18 = (_OWORD *)(v15 + 128);
          *v18 = *ActivityIdThread;
        }
        else
        {
          v18 = 0LL;
        }
LABEL_15:
        *(_QWORD *)(v14 + 120) = v18;
        v19 = *a4;
        *(_QWORD *)(*a4 + 104) = v8;
        if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
          *(_QWORD *)(v19 + 16) |= 0x100000uLL;
        else
          *(_QWORD *)(v19 + 16) &= ~0x100000uLL;
        *(_BYTE *)(*a4 + 32) = v9;
        *(_BYTE *)(*a4 + 33) = v10;
        if ( a2 )
          *(_DWORD *)(*a4 + 12) |= 1u;
        *(_DWORD *)(*a4 + 12) |= v37;
        v20 = (_QWORD *)(*a4 + 168);
        v20[1] = v20;
        *v20 = v20;
        v21 = (_QWORD *)(*a4 + 152);
        v21[1] = v21;
        *v21 = v21;
        *(_QWORD *)(*a4 + 144) = *a4;
        v22 = (_QWORD *)(*a4 + 280);
        v22[1] = v22;
        *v22 = v22;
        v23 = (_QWORD *)(*a4 + 464);
        v23[1] = v23;
        *v23 = v23;
        return 0LL;
      }
    }
    else
    {
      RequestorProcessId = IoGetRequestorProcessId(Irp);
      if ( RequestorProcessId )
        v13 = (HANDLE)RequestorProcessId;
      else
        v13 = PsGetCurrentProcessId();
      *(_QWORD *)(*a4 + 512) = v13;
      v14 = *a4;
      v15 = *a4;
    }
    v18 = (_OWORD *)(v15 + 128);
    if ( (int)IoGetActivityIdIrp(Irp, v18) < 0 )
      v18 = 0LL;
    goto LABEL_15;
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22375Bu);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22375Du);
  return 3221225626LL;
}
