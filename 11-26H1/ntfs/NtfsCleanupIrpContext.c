/*
 * XREFs of NtfsCleanupIrpContext @ 0x140005300
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1400046D0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x140010480 (NtfsAsyncCachedReadRequest.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140016280 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     TxfThawRmsWorker @ 0x1400536B0 (TxfThawRmsWorker.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CB430 (NtfsSpotVerifyExpiry.c)
 *     NtfsEvalSmartTrimState @ 0x1400CC338 (NtfsEvalSmartTrimState.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsFastUnlockAllByKey @ 0x1400DFB30 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1400E07B0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     TxfClearDir @ 0x140103938 (TxfClearDir.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCopyReadA @ 0x140126B10 (NtfsCopyReadA.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsMdlReadA @ 0x1401A25C0 (NtfsMdlReadA.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1401AD750 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1401BD1F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1401C1BC0 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsFastUnlockSingle @ 0x1401E11B0 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1401E1530 (NtfsFastLock.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1401E70A0 (TxfProcessDeferredAbortQueue.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     NtfsFastQueryBasicInfo @ 0x1401F80E0 (NtfsFastQueryBasicInfo.c)
 *     TxfFlushToLsn @ 0x14020F1C8 (TxfFlushToLsn.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     NtfsFastUnlockAll @ 0x140258D30 (NtfsFastUnlockAll.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsOplockPrePostIrp @ 0x14025EC80 (NtfsOplockPrePostIrp.c)
 *     NtfsCheckUsnTimeOut @ 0x14025EE30 (NtfsCheckUsnTimeOut.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsFreeRepairItem @ 0x140041484 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x14004153C (NtfsRepairIsTopLevelRequest.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUninitializeFrsConsolidationContext @ 0x1400C1914 (NtfsUninitializeFrsConsolidationContext.c)
 *     NtfsUninitializeCleanVolumeMetadataContext @ 0x1400DD114 (NtfsUninitializeCleanVolumeMetadataContext.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsProcessAttachedCorruptions @ 0x1401BFB3C (NtfsProcessAttachedCorruptions.c)
 *     NtfsUpdateScbSnapshots @ 0x1401E07C0 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1401FA180 (NtfsDeallocateRecordsComplete.c)
 *     NtfsReleaseQuotaControl @ 0x14023351C (NtfsReleaseQuotaControl.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v2; // r13
  int i; // eax
  unsigned int v5; // eax
  void *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rsi
  __int64 *v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 **v13; // r15
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 **v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rsi
  _QWORD **v20; // r14
  _QWORD *v21; // rax
  _QWORD *v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdx
  _QWORD *v26; // rax
  _QWORD *v27; // rdi
  _QWORD **v28; // r14
  _QWORD *v29; // rax
  _QWORD *v30; // rsi
  _DWORD *v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  int v34; // edx
  int v35; // eax
  void *v36; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v37; // rcx
  char v38; // di
  __int64 v39; // rcx
  _OWORD *v40; // rax
  __int64 v41; // rsi
  KIRQL v42; // cl
  _QWORD *v43; // r8
  __int64 v44; // rcx
  PIRP TopLevelIrp; // rax
  bool v46; // zf
  _IRP *v47; // rcx
  __int64 v48; // rax
  _QWORD *j; // rcx
  unsigned int v50; // edx
  char v51; // di
  __int64 v52; // rcx
  _OWORD *v53; // rax
  __int64 v54; // rsi
  _QWORD *v55; // rdi
  int v56; // esi
  __int64 v57; // rcx
  void *v58; // rcx
  KIRQL v59; // cl
  _QWORD *v60; // r8
  __int64 v61; // rcx
  unsigned int v62; // eax
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rsi
  _QWORD *v66; // rdi
  __int64 v67; // r8
  __int64 v68; // rax
  __int64 v69; // rcx
  struct _ERESOURCE *v70; // rcx
  struct _ERESOURCE *v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  void *v74; // rcx
  __int64 v75; // r12
  _QWORD *v76; // rax
  _QWORD *v77; // rbp
  _QWORD **v78; // r15
  _QWORD *v79; // rax
  _QWORD *v80; // r14
  __int64 v81; // rcx
  __int64 v82; // r8
  _QWORD *v83; // rcx
  __int64 v84; // rcx
  _QWORD **v85; // r14
  _QWORD *v86; // rax
  _QWORD *v87; // rsi
  _QWORD *v88; // rax
  _QWORD *v89; // rbp
  __int64 v90; // rcx
  __int64 v91; // rdx
  _QWORD *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rcx
  volatile signed __int32 *v96; // rcx
  _BYTE v97[4]; // [rsp+30h] [rbp-58h] BYREF
  int v98; // [rsp+34h] [rbp-54h]
  _BYTE v99[24]; // [rsp+38h] [rbp-50h] BYREF

  v98 = a2;
  v2 = (_QWORD *)(a1 + 168);
  do
  {
    v97[0] = 0;
    if ( (_QWORD *)*v2 != v2 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    if ( *(_QWORD *)(a1 + 520) > 1uLL )
      *(_QWORD *)(a1 + 520) = 0LL;
    *(_DWORD *)(a1 + 28) = 0;
    if ( *(_QWORD *)(a1 + 192) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 192));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 192) + 40LL));
      ExFreeToLookasideListEx(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 192));
      *(_QWORD *)(a1 + 192) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
    {
      v5 = i - 1;
      *(_DWORD *)(a1 + 296) = v5;
      v6 = *(void **)(a1 + 16LL * v5 + 312);
      if ( v6 )
      {
        CcUnpinData(v6);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    v7 = *(_QWORD *)(a1 + 104);
    if ( v7 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v7 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v8 = *(unsigned __int16 *)(a1 + 34);
    if ( !(_WORD)v8 )
      goto LABEL_16;
    v55 = *(_QWORD **)(a1 + 40);
    if ( v8 != 1 )
    {
      v56 = *(unsigned __int16 *)(a1 + 34);
      while ( 1 )
      {
        v57 = *v55;
        if ( *v55 )
        {
          if ( *(_WORD *)v57 != 1805 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v57 + 104) + 64LL)) )
              goto LABEL_176;
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v55 + 104LL) + 64LL)) != 1 )
              goto LABEL_176;
            v75 = *v55;
            v76 = *(_QWORD **)(a1 + 280);
            if ( v76 == (_QWORD *)(a1 + 280) )
              goto LABEL_176;
            v77 = 0LL;
            while ( v76 != (_QWORD *)(a1 + 280) )
            {
              if ( *((_WORD *)v76 - 4) == 1831 )
              {
                v77 = v76 - 1;
                break;
              }
              v76 = (_QWORD *)*v76;
            }
            if ( !v77 )
            {
LABEL_176:
              v69 = *v55;
              if ( *(_WORD *)*v55 == 1794 )
                v70 = (struct _ERESOURCE *)(*(_QWORD *)(v69 + 104) + 64LL);
              else
                v70 = *(struct _ERESOURCE **)(v69 + 8);
              ExReleaseResourceLite(v70);
              *v55 = 0LL;
              goto LABEL_128;
            }
            v78 = (_QWORD **)(a1 + 280);
            while ( 2 )
            {
              v79 = *v78;
              v80 = 0LL;
              if ( *v78 != v78 )
              {
                if ( v77 )
                  v79 = (_QWORD *)v77[1];
                while ( v79 != v78 )
                {
                  if ( *((_WORD *)v79 - 4) == 1831 )
                  {
                    v80 = v79 - 1;
                    break;
                  }
                  v79 = (_QWORD *)*v79;
                }
              }
              v81 = v77[10];
              if ( v81 )
              {
                if ( !v75 || *(_QWORD *)(v81 + 184) == v75 )
                {
                  if ( (*(_DWORD *)(v81 + 200) & 0x2000) != 0 || (*(_DWORD *)(v81 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v81 + 256) == 256 && (*(_DWORD *)(v81 + 512) & 0x40) != 0 )
                      *(_DWORD *)(v81 + 256) = 0;
                    v93 = v77[10];
                    if ( (*(_DWORD *)(v93 + 200) & 0x2000) != 0 || (*(_DWORD *)(v93 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked(v93 + 200, 0x2000LL);
                      *(_DWORD *)(v77[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v77[10] + 120LL, v77[10] + 160LL);
                  *(_QWORD *)(v77[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v77[10] + 120LL, v77[10] + 160LL);
                  goto LABEL_220;
                }
              }
              else
              {
LABEL_220:
                v82 = v77[1];
                if ( *(_QWORD **)(v82 + 8) != v77 + 1 )
                  goto LABEL_132;
                v83 = (_QWORD *)v77[2];
                if ( (_QWORD *)*v83 != v77 + 1 )
                  goto LABEL_132;
                *v83 = v82;
                *(_QWORD *)(v82 + 8) = v83;
                if ( v77 != (_QWORD *)(a1 + 552) )
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v77);
              }
              v77 = v80;
              if ( !v80 )
                goto LABEL_176;
              continue;
            }
          }
          NtfsReleaseQuotaControl(a1, *v55);
          *v55 = 0LL;
        }
LABEL_128:
        ++v55;
        if ( !--v56 )
        {
          v58 = *(void **)(a1 + 40);
          if ( *(_BYTE *)(a1 + 32) == 18 )
          {
            memset(v58, 0, 8LL * *(unsigned __int16 *)(a1 + 34));
          }
          else
          {
            ExFreePoolWithTag(v58, 0);
            *(_QWORD *)(a1 + 40) = 0LL;
            *(_WORD *)(a1 + 34) = 0;
          }
          goto LABEL_16;
        }
      }
    }
    if ( !v55 )
      goto LABEL_185;
    if ( *(_WORD *)v55 != 1805 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v55[13] + 64LL)) )
        goto LABEL_182;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v55[13] + 64LL)) != 1 )
        goto LABEL_182;
      v85 = (_QWORD **)(a1 + 280);
      v86 = *(_QWORD **)(a1 + 280);
      if ( v86 == (_QWORD *)(a1 + 280) )
        goto LABEL_182;
      v87 = 0LL;
      while ( v86 != v85 )
      {
        if ( *((_WORD *)v86 - 4) == 1831 )
        {
          v87 = v86 - 1;
          break;
        }
        v86 = (_QWORD *)*v86;
      }
      if ( !v87 )
      {
LABEL_182:
        if ( *(_WORD *)v55 == 1794 )
          v71 = (struct _ERESOURCE *)(v55[13] + 64LL);
        else
          v71 = (struct _ERESOURCE *)v55[1];
        ExReleaseResourceLite(v71);
LABEL_185:
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_WORD *)(a1 + 34) = 0;
        goto LABEL_16;
      }
      while ( 2 )
      {
        v88 = *v85;
        v89 = 0LL;
        if ( *v85 != v85 )
        {
          if ( v87 )
            v88 = (_QWORD *)v87[1];
          while ( v88 != v85 )
          {
            if ( *((_WORD *)v88 - 4) == 1831 )
            {
              v89 = v88 - 1;
              break;
            }
            v88 = (_QWORD *)*v88;
          }
        }
        v90 = v87[10];
        if ( v90 )
        {
          if ( *(_QWORD **)(v90 + 184) == v55 )
          {
            if ( (*(_DWORD *)(v90 + 200) & 0x2000) != 0 || (*(_DWORD *)(v90 + 512) & 0x4040) != 0 )
            {
              if ( *(_DWORD *)(v90 + 256) == 256 && (*(_DWORD *)(v90 + 512) & 0x40) != 0 )
                *(_DWORD *)(v90 + 256) = 0;
              v94 = v87[10];
              if ( (*(_DWORD *)(v94 + 200) & 0x2000) != 0 || (*(_DWORD *)(v94 + 512) & 0x4000) != 0 )
              {
                ClearFlagInterlocked(v94 + 200, 0x2000LL);
                *(_DWORD *)(v87[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v87[10] + 120LL, v87[10] + 160LL);
            *(_QWORD *)(v87[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v87[10] + 120LL, v87[10] + 160LL);
            goto LABEL_250;
          }
        }
        else
        {
LABEL_250:
          v91 = v87[1];
          if ( *(_QWORD **)(v91 + 8) != v87 + 1 )
            goto LABEL_132;
          v92 = (_QWORD *)v87[2];
          if ( (_QWORD *)*v92 != v87 + 1 )
            goto LABEL_132;
          *v92 = v91;
          *(_QWORD *)(v91 + 8) = v92;
          if ( v87 != (_QWORD *)(a1 + 552) )
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v87);
        }
        v87 = v89;
        if ( !v89 )
          goto LABEL_182;
        continue;
      }
    }
    NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_WORD *)(a1 + 34) = 0;
LABEL_16:
    v9 = *(_QWORD *)(a1 + 64);
    v10 = (__int64 *)(a1 + 48);
    v11 = 2LL;
    do
    {
      v12 = *v10;
      if ( *v10 )
      {
        if ( *(_WORD *)v12 == 1794 )
          v64 = *v10;
        else
          v64 = *(_QWORD *)(v12 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v64 + 112));
        if ( *(_QWORD *)(a1 + 48) == v12 )
          *(_QWORD *)(a1 + 48) = 0LL;
        if ( *(_QWORD *)(a1 + 56) == v12 )
          *(_QWORD *)(a1 + 56) = 0LL;
      }
      ++v10;
      --v11;
    }
    while ( v11 );
    if ( v9 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      FsRtlReleaseEofLock(v9 + 120, v9 + 160);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      NtfsReleaseRangeInternal(a1 + 72);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v13 = (__int64 **)(a1 + 152);
    while ( 1 )
    {
      v14 = *v13;
      if ( *v13 == (__int64 *)v13 )
        break;
      v15 = *v14;
      v16 = v14 - 10;
      if ( *v14 )
      {
        if ( *((_WORD *)v16 + 16) != 1 )
          goto LABEL_55;
        if ( !*(_DWORD *)(a1 + 28) )
        {
          if ( *(__int64 **)(v15 + 8) != v14 )
            goto LABEL_132;
          v17 = (__int64 **)v14[1];
          if ( *v17 != v14 )
            goto LABEL_132;
          *v17 = (__int64 *)v15;
          *(_QWORD *)(v15 + 8) = v17;
          *v14 = 0LL;
          v18 = *(_QWORD **)(a1 + 280);
          if ( v18 != (_QWORD *)(a1 + 280) )
          {
            v19 = 0LL;
            while ( v18 != (_QWORD *)(a1 + 280) )
            {
              if ( *((_WORD *)v18 - 4) == 1831 )
              {
                v19 = v18 - 1;
                break;
              }
              v18 = (_QWORD *)*v18;
            }
            if ( v19 )
            {
              v20 = (_QWORD **)(a1 + 280);
              do
              {
                v21 = *v20;
                v22 = 0LL;
                if ( *v20 != v20 )
                {
                  if ( v19 )
                    v21 = (_QWORD *)v19[1];
                  while ( v21 != v20 )
                  {
                    if ( *((_WORD *)v21 - 4) == 1831 )
                    {
                      v22 = v21 - 1;
                      break;
                    }
                    v21 = (_QWORD *)*v21;
                  }
                }
                v23 = v19[10];
                if ( v23 )
                {
                  if ( *(__int64 **)(v23 + 184) != v16 )
                    goto LABEL_52;
                  if ( (*(_DWORD *)(v23 + 200) & 0x2000) != 0 || (*(_DWORD *)(v23 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v23 + 256) == 256 && (*(_DWORD *)(v23 + 512) & 0x40) != 0 )
                      *(_DWORD *)(v23 + 256) = 0;
                    v72 = v19[10];
                    if ( (*(_DWORD *)(v72 + 200) & 0x2000) != 0 || (*(_DWORD *)(v72 + 512) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v72 + 200) & 0x2000) != 0 )
                        _InterlockedAnd((volatile signed __int32 *)(v72 + 200), 0xFFFFDFFF);
                      *(_DWORD *)(v19[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v19[10] + 120LL, v19[10] + 160LL);
                  *(_QWORD *)(v19[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v19[10] + 120LL, v19[10] + 160LL);
                }
                v24 = v19[1];
                if ( *(_QWORD **)(v24 + 8) != v19 + 1 )
                  goto LABEL_132;
                v25 = (_QWORD *)v19[2];
                if ( (_QWORD *)*v25 != v19 + 1 )
                  goto LABEL_132;
                *v25 = v24;
                *(_QWORD *)(v24 + 8) = v25;
                if ( v19 != (_QWORD *)(a1 + 552) )
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v19);
LABEL_52:
                v19 = v22;
              }
              while ( v22 );
            }
          }
          if ( *((int *)v16 + 44) < 0 )
            *(_DWORD *)(a1 + 436) &= ~0x8000u;
LABEL_55:
          --*((_WORD *)v16 + 16);
          goto LABEL_56;
        }
      }
      else
      {
LABEL_56:
        if ( *(_WORD *)v16 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(v16[13] + 64));
        else
          ExReleaseResourceLite((PERESOURCE)v16[1]);
      }
    }
    v26 = *(_QWORD **)(a1 + 280);
    if ( v26 != (_QWORD *)(a1 + 280) )
    {
      v27 = 0LL;
      while ( v26 != (_QWORD *)(a1 + 280) )
      {
        if ( *((_WORD *)v26 - 4) == 1831 )
        {
          v27 = v26 - 1;
          break;
        }
        v26 = (_QWORD *)*v26;
      }
      if ( v27 )
      {
        v28 = (_QWORD **)(a1 + 280);
        while ( 1 )
        {
          v29 = *v28;
          v30 = 0LL;
          if ( *v28 != v28 )
          {
            if ( v27 )
              v29 = (_QWORD *)v27[1];
            while ( v29 != v28 )
            {
              if ( *((_WORD *)v29 - 4) == 1831 )
              {
                v30 = v29 - 1;
                break;
              }
              v29 = (_QWORD *)*v29;
            }
          }
          v31 = (_DWORD *)v27[10];
          if ( v31 )
          {
            if ( (v31[50] & 0x2000) != 0 || (v31[128] & 0x4040) != 0 )
            {
              if ( v31[64] == 256 && (v31[128] & 0x40) != 0 )
                v31[64] = 0;
              v84 = v27[10];
              if ( (*(_DWORD *)(v84 + 200) & 0x2000) != 0 || (*(_DWORD *)(v84 + 512) & 0x4000) != 0 )
              {
                if ( (*(_DWORD *)(v84 + 200) & 0x2000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v84 + 200), 0xFFFFDFFF);
                *(_DWORD *)(v27[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v27[10] + 120LL, v27[10] + 160LL);
            *(_QWORD *)(v27[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v27[10] + 120LL, v27[10] + 160LL);
          }
          v32 = v27[1];
          if ( *(_QWORD **)(v32 + 8) != v27 + 1 )
            break;
          v33 = (_QWORD *)v27[2];
          if ( (_QWORD *)*v33 != v27 + 1 )
            break;
          *v33 = v32;
          *(_QWORD *)(v32 + 8) = v33;
          if ( v27 != (_QWORD *)(a1 + 552) )
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v27);
          v27 = v30;
          if ( !v30 )
            goto LABEL_80;
        }
LABEL_132:
        __fastfail(3u);
      }
    }
LABEL_80:
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      for ( j = *(_QWORD **)(a1 + 232); j; j = *(_QWORD **)(a1 + 232) )
      {
        *(_QWORD *)(a1 + 232) = *j;
        ExFreePoolWithTag(j, 0);
      }
    }
    if ( (*(_DWORD *)(a1 + 376) & 1) == 0 && (*(_DWORD *)(a1 + 16) & 0x3000LL) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, v97);
  }
  while ( v97[0] );
  if ( *(_QWORD *)(a1 + 384) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v95 = *(_QWORD *)(a1 + 384);
          if ( (v95 & 2) != 0 )
          {
            v96 = (volatile signed __int32 *)(v95 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v96 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v96);
            *(_QWORD *)(a1 + 384) = 0LL;
          }
        }
      }
    }
  }
  v34 = *(_DWORD *)(a1 + 4);
  if ( (v34 & 0x400) != 0 || (v35 = *(_DWORD *)(a1 + 12), (v35 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 432) | *(_DWORD *)(a1 + 436) & 0xFFFDBF49;
    if ( (v34 & 0x40000) != 0 )
    {
      v50 = v34 & 0xFFFBFBFF;
    }
    else
    {
      v62 = v34 & 0xDE6B4000;
      v50 = v34 & 0xDE6B4008;
      if ( v98 )
        v50 = v62;
      v63 = -2;
      if ( !v98 )
        v63 = -4;
      *(_DWORD *)(a1 + 8) &= v63;
    }
    v51 = 0;
    *(_DWORD *)(a1 + 4) = v50;
    *(_QWORD *)(a1 + 16) &= ~4uLL;
    v52 = *(_QWORD *)(a1 + 464);
    memset(v99, 0, sizeof(v99));
    if ( v52 != a1 + 464 )
    {
      v53 = *(_OWORD **)(v52 + 48);
      v54 = *(_QWORD *)(v52 + 16);
      if ( v53 )
      {
        *(_OWORD *)&v99[8] = *v53;
        *(_QWORD *)v99 = &v99[8];
      }
      else
      {
        *(_QWORD *)v99 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v52, &delnotify_c1459, v54);
      }
      v59 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v54 + 1752));
      if ( !*(_BYTE *)(v54 + 1808) )
      {
        v51 = 1;
        *(_BYTE *)(v54 + 1808) = 1;
      }
      v60 = *(_QWORD **)(v54 + 1768);
      *v60 = *(_QWORD *)(a1 + 464);
      *(_QWORD *)(v54 + 1768) = *(_QWORD *)(a1 + 472);
      **(_QWORD **)(a1 + 472) = v54 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 8LL) = v60;
      KeReleaseSpinLock((PKSPIN_LOCK)(v54 + 1752), v59);
      *(_QWORD *)(a1 + 472) = a1 + 464;
      *(_QWORD *)(a1 + 464) = a1 + 464;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v61, &WORKITEM_QUEUE, *(_QWORD *)v99);
      if ( v51 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v61, &delnotify_c1505, v54);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v54 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v61, &delnotify_c1514, v54);
      }
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    v36 = *(void **)(a1 + 488);
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
      v35 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
    v37 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 208);
    if ( v37 )
    {
      if ( (v35 & 0x80000010) != 0 )
      {
        if ( ((__int64)v37->ClientToken & 0x1000) != 0 )
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL) + 32LL));
        v65 = *(_QWORD *)(a1 + 208);
        v66 = *(_QWORD **)(v65 + 32);
        if ( v66 )
        {
          v73 = *v66;
          if ( *v66 )
          {
            if ( (*(_BYTE *)(v73 + 10) & 1) != 0 )
            {
              *(_QWORD *)(v73 + 32) = v66[1];
              MmUnmapLockedPages(*(PVOID *)(*v66 + 24LL), (PMDL)*v66);
            }
            IoFreeMdl((PMDL)*v66);
            *v66 = 0LL;
          }
          v74 = (void *)v66[1];
          if ( v74 )
          {
            ExFreePoolWithTag(v74, 0);
            v66[1] = 0LL;
          }
          ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v66);
          *(_QWORD *)(v65 + 32) = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v67 = *(_QWORD *)(a1 + 208);
          v68 = *(unsigned int *)(v67 - 8);
          if ( (unsigned int)v68 >= NtfsNumberProcessors )
            v68 = (unsigned int)v68 % NtfsNumberProcessors;
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v68), (PVOID)(v67 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 208) = 0LL;
      }
      else
      {
        if ( (v35 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v37);
          ExFreePoolWithTag(*(PVOID *)(a1 + 208), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 208) = 0LL;
      }
    }
    v38 = 0;
    v39 = *(_QWORD *)(a1 + 464);
    memset(v99, 0, sizeof(v99));
    if ( v39 != a1 + 464 )
    {
      v40 = *(_OWORD **)(v39 + 48);
      v41 = *(_QWORD *)(v39 + 16);
      if ( v40 )
      {
        *(_OWORD *)&v99[8] = *v40;
        *(_QWORD *)v99 = &v99[8];
      }
      else
      {
        *(_QWORD *)v99 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v39, &delnotify_c1459, v41);
      }
      v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v41 + 1752));
      if ( !*(_BYTE *)(v41 + 1808) )
      {
        v38 = 1;
        *(_BYTE *)(v41 + 1808) = 1;
      }
      v43 = *(_QWORD **)(v41 + 1768);
      *v43 = *(_QWORD *)(a1 + 464);
      *(_QWORD *)(v41 + 1768) = *(_QWORD *)(a1 + 472);
      **(_QWORD **)(a1 + 472) = v41 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 8LL) = v43;
      KeReleaseSpinLock((PKSPIN_LOCK)(v41 + 1752), v42);
      *(_QWORD *)(a1 + 472) = a1 + 464;
      *(_QWORD *)(a1 + 464) = a1 + 464;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v44, &WORKITEM_QUEUE, *(_QWORD *)v99);
      if ( v38 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v44, &delnotify_c1505, v41);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v41 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v44, &delnotify_c1514, v41);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v46 = *((_BYTE *)TopLevelIrp + 2) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v46 )
      {
        v47 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v47);
      }
      *(_DWORD *)(a1 + 12) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 480) )
    {
      NtfsUninitializeFrsConsolidationContext(a1);
      NtfsUninitializeCleanVolumeMetadataContext(a1);
      ExFreePoolWithTag(*(PVOID *)(a1 + 480), 0);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0 )
    {
      v48 = *(unsigned int *)(a1 - 8);
      if ( (unsigned int)v48 >= NtfsNumberProcessors )
        v48 = (unsigned int)v48 % NtfsNumberProcessors;
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96 * v48), (PVOID)(a1 - 8));
    }
  }
}
