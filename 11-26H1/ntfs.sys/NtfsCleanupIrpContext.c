/*
 * XREFs of NtfsCleanupIrpContext
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack
 *     NtfsAsyncCachedReadRequest
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckUsnTimeOut
 *     NtfsCommonDeviceControl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEvalSmartTrimState
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsForEachVcb
 *     NtfsGetPurgeKernelEAState
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMdlReadA
 *     NtfsNotifyAccessCheck
 *     NtfsOplockPrePostIrp
 *     NtfsPostRequest
 *     NtfsPrepareMdlWriteA
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsRepairItem
 *     NtfsRestartUsnJournalWorker
 *     NtfsSpecialDispatch
 *     NtfsSpotVerifyExpiry
 *     NtfsVolumeDasdIo
 *     TxfAsynchronousRmShutdown
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateNewRMGuid
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfFlushToLsn
 *     TxfFsctlModifyRm
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfProcessDeferredAbortQueue
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfThawRmsWorker
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSwitchLoggingMode
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsDeallocateRecordsComplete
 *     NtfsFreeRepairItem
 *     NtfsProcessAttachedCorruptions
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseQuotaControl
 *     NtfsReleaseRangeInternal
 *     NtfsRepairIsTopLevelRequest
 *     NtfsUninitializeCleanVolumeMetadataContext
 *     NtfsUninitializeFrsConsolidationContext
 *     NtfsUpdateScbSnapshots
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, int a2)
{
  _QWORD *v2; // r13
  __int64 v4; // r9
  int i; // eax
  unsigned int v6; // eax
  void *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rsi
  __int64 *v11; // rdi
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 **v14; // r15
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rdi
  __int64 **v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rsi
  _QWORD **v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  _QWORD **v29; // r14
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  _DWORD *v32; // rcx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  int v35; // edx
  int v36; // eax
  void *v37; // rcx
  _SECURITY_SUBJECT_CONTEXT *v38; // rcx
  char v39; // di
  __int64 v40; // rcx
  _OWORD *v41; // rax
  __int64 v42; // rsi
  KIRQL v43; // cl
  _QWORD *v44; // r8
  __int64 v45; // rcx
  __int64 v46; // r9
  PIRP TopLevelIrp; // rax
  bool v48; // zf
  _IRP *MasterIrp; // rcx
  __int64 v50; // rax
  _QWORD *j; // rcx
  unsigned int v52; // edx
  char v53; // di
  __int64 v54; // rcx
  _OWORD *v55; // rax
  __int64 v56; // rsi
  __int64 *v57; // rdi
  int v58; // esi
  __int64 v59; // rcx
  void *v60; // rcx
  KIRQL v61; // cl
  _QWORD *v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r9
  unsigned int v65; // eax
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rsi
  _QWORD *v69; // rdi
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // rcx
  _ERESOURCE *v73; // rcx
  _ERESOURCE *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  void *v77; // rcx
  __int64 v78; // r12
  _QWORD *v79; // rax
  _QWORD *v80; // rbp
  _QWORD **v81; // r15
  _QWORD *v82; // rax
  _QWORD *v83; // r14
  __int64 v84; // rcx
  __int64 v85; // r8
  _QWORD *v86; // rcx
  __int64 v87; // rcx
  _QWORD **v88; // r14
  _QWORD *v89; // rax
  _QWORD *v90; // rsi
  _QWORD *v91; // rax
  _QWORD *v92; // rbp
  __int64 v93; // rcx
  __int64 v94; // rdx
  _QWORD *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // rcx
  unsigned __int64 v99; // rcx
  __int64 v100; // [rsp+20h] [rbp-68h]
  char v101[4]; // [rsp+30h] [rbp-58h] BYREF
  int v102; // [rsp+34h] [rbp-54h]
  _BYTE v103[24]; // [rsp+38h] [rbp-50h] BYREF

  v102 = a2;
  v2 = (_QWORD *)(a1 + 168);
  do
  {
    v101[0] = 0;
    if ( (_QWORD *)*v2 != v2 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete((_QWORD *)a1);
    }
    if ( *(_QWORD *)(a1 + 520) > 1uLL )
    {
      *(_QWORD *)(a1 + 520) = 0LL;
    }
    *(_DWORD *)(a1 + 28) = 0;
    v4 = *(_QWORD *)(a1 + 192);
    if ( v4 )
    {
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v4);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 192));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 192) + 40LL));
      ExFreeToLookasideListEx(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 192));
      *(_QWORD *)(a1 + 192) = 0LL;
    }
    for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
    {
      v6 = i - 1;
      *(_DWORD *)(a1 + 296) = v6;
      v7 = *(void **)(a1 + 16LL * v6 + 312);
      if ( v7 )
      {
        CcUnpinData(v7);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    v8 = *(_QWORD *)(a1 + 104);
    if ( v8 && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v8 + 10688));
      *(_DWORD *)(a1 + 4) &= ~0x20000u;
    }
    v9 = *(unsigned __int16 *)(a1 + 34);
    if ( !(_WORD)v9 )
    {
      goto LABEL_16;
    }
    v57 = *(__int64 **)(a1 + 40);
    if ( v9 != 1 )
    {
      v58 = *(unsigned __int16 *)(a1 + 34);
      while ( 1 )
      {
        v59 = *v57;
        if ( *v57 )
        {
          if ( *(_WORD *)v59 != 1805 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v59 + 104) + 64LL)) )
            {
              goto LABEL_176;
            }
            if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v57 + 104) + 64LL)) != 1 )
            {
              goto LABEL_176;
            }
            v78 = *v57;
            v79 = *(_QWORD **)(a1 + 280);
            if ( v79 == (_QWORD *)(a1 + 280) )
            {
              goto LABEL_176;
            }
            v80 = 0LL;
            while ( v79 != (_QWORD *)(a1 + 280) )
            {
              if ( *((_WORD *)v79 - 4) == 1831 )
              {
                v80 = v79 - 1;
                break;
              }
              v79 = (_QWORD *)*v79;
            }
            if ( !v80 )
            {
LABEL_176:
              v72 = *v57;
              if ( *(_WORD *)*v57 == 1794 )
              {
                v73 = (_ERESOURCE *)(*(_QWORD *)(v72 + 104) + 64LL);
              }
              else
              {
                v73 = *(_ERESOURCE **)(v72 + 8);
              }
              ExReleaseResourceLite(v73);
              *v57 = 0LL;
              goto LABEL_128;
            }
            v81 = (_QWORD **)(a1 + 280);
            while ( 2 )
            {
              v82 = *v81;
              v83 = 0LL;
              if ( *v81 != v81 )
              {
                if ( v80 )
                {
                  v82 = (_QWORD *)v80[1];
                }
                while ( v82 != v81 )
                {
                  if ( *((_WORD *)v82 - 4) == 1831 )
                  {
                    v83 = v82 - 1;
                    break;
                  }
                  v82 = (_QWORD *)*v82;
                }
              }
              v84 = v80[10];
              if ( v84 )
              {
                if ( !v78 || *(_QWORD *)(v84 + 184) == v78 )
                {
                  if ( (*(_DWORD *)(v84 + 200) & 0x2000) != 0 || (*(_DWORD *)(v84 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v84 + 256) == 256 && (*(_DWORD *)(v84 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v84 + 256) = 0;
                    }
                    v96 = v80[10];
                    if ( (*(_DWORD *)(v96 + 200) & 0x2000) != 0 || (*(_DWORD *)(v96 + 512) & 0x4000) != 0 )
                    {
                      ClearFlagInterlocked((unsigned int *)(v96 + 200), 0x2000);
                      *(_DWORD *)(v80[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v80[10] + 120LL, v80[10] + 160LL);
                  *(_QWORD *)(v80[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v80[10] + 120LL, v80[10] + 160LL);
                  goto LABEL_220;
                }
              }
              else
              {
LABEL_220:
                v85 = v80[1];
                if ( *(_QWORD **)(v85 + 8) != v80 + 1 )
                {
                  goto LABEL_132;
                }
                v86 = (_QWORD *)v80[2];
                if ( (_QWORD *)*v86 != v80 + 1 )
                {
                  goto LABEL_132;
                }
                *v86 = v85;
                *(_QWORD *)(v85 + 8) = v86;
                if ( v80 != (_QWORD *)(a1 + 552) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v80);
                }
              }
              v80 = v83;
              if ( !v83 )
              {
                goto LABEL_176;
              }
              continue;
            }
          }
          NtfsReleaseQuotaControl(a1, *v57);
          *v57 = 0LL;
        }
LABEL_128:
        ++v57;
        if ( !--v58 )
        {
          v60 = *(void **)(a1 + 40);
          if ( *(_BYTE *)(a1 + 32) == 18 )
          {
            memset(v60, 0, 8LL * *(unsigned __int16 *)(a1 + 34));
          }
          else
          {
            ExFreePoolWithTag(v60, 0);
            *(_QWORD *)(a1 + 40) = 0LL;
            *(_WORD *)(a1 + 34) = 0;
          }
          goto LABEL_16;
        }
      }
    }
    if ( !v57 )
    {
      goto LABEL_185;
    }
    if ( *(_WORD *)v57 != 1805 )
    {
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v57[13] + 64)) )
      {
        goto LABEL_182;
      }
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v57[13] + 64)) != 1 )
      {
        goto LABEL_182;
      }
      v88 = (_QWORD **)(a1 + 280);
      v89 = *(_QWORD **)(a1 + 280);
      if ( v89 == (_QWORD *)(a1 + 280) )
      {
        goto LABEL_182;
      }
      v90 = 0LL;
      while ( v89 != v88 )
      {
        if ( *((_WORD *)v89 - 4) == 1831 )
        {
          v90 = v89 - 1;
          break;
        }
        v89 = (_QWORD *)*v89;
      }
      if ( !v90 )
      {
LABEL_182:
        if ( *(_WORD *)v57 == 1794 )
        {
          v74 = (_ERESOURCE *)(v57[13] + 64);
        }
        else
        {
          v74 = (_ERESOURCE *)v57[1];
        }
        ExReleaseResourceLite(v74);
LABEL_185:
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_WORD *)(a1 + 34) = 0;
        goto LABEL_16;
      }
      while ( 2 )
      {
        v91 = *v88;
        v92 = 0LL;
        if ( *v88 != v88 )
        {
          if ( v90 )
          {
            v91 = (_QWORD *)v90[1];
          }
          while ( v91 != v88 )
          {
            if ( *((_WORD *)v91 - 4) == 1831 )
            {
              v92 = v91 - 1;
              break;
            }
            v91 = (_QWORD *)*v91;
          }
        }
        v93 = v90[10];
        if ( v93 )
        {
          if ( *(__int64 **)(v93 + 184) == v57 )
          {
            if ( (*(_DWORD *)(v93 + 200) & 0x2000) != 0 || (*(_DWORD *)(v93 + 512) & 0x4040) != 0 )
            {
              if ( *(_DWORD *)(v93 + 256) == 256 && (*(_DWORD *)(v93 + 512) & 0x40) != 0 )
              {
                *(_DWORD *)(v93 + 256) = 0;
              }
              v97 = v90[10];
              if ( (*(_DWORD *)(v97 + 200) & 0x2000) != 0 || (*(_DWORD *)(v97 + 512) & 0x4000) != 0 )
              {
                ClearFlagInterlocked((unsigned int *)(v97 + 200), 0x2000);
                *(_DWORD *)(v90[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v90[10] + 120LL, v90[10] + 160LL);
            *(_QWORD *)(v90[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v90[10] + 120LL, v90[10] + 160LL);
            goto LABEL_250;
          }
        }
        else
        {
LABEL_250:
          v94 = v90[1];
          if ( *(_QWORD **)(v94 + 8) != v90 + 1 )
          {
            goto LABEL_132;
          }
          v95 = (_QWORD *)v90[2];
          if ( (_QWORD *)*v95 != v90 + 1 )
          {
            goto LABEL_132;
          }
          *v95 = v94;
          *(_QWORD *)(v94 + 8) = v95;
          if ( v90 != (_QWORD *)(a1 + 552) )
          {
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v90);
          }
        }
        v90 = v92;
        if ( !v92 )
        {
          goto LABEL_182;
        }
        continue;
      }
    }
    NtfsReleaseQuotaControl(a1, *(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_WORD *)(a1 + 34) = 0;
LABEL_16:
    v10 = *(_QWORD *)(a1 + 64);
    v11 = (__int64 *)(a1 + 48);
    v12 = 2LL;
    do
    {
      v13 = *v11;
      if ( *v11 )
      {
        if ( *(_WORD *)v13 == 1794 )
        {
          v67 = *v11;
        }
        else
        {
          v67 = *(_QWORD *)(v13 + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v67 + 112));
        if ( *(_QWORD *)(a1 + 48) == v13 )
        {
          *(_QWORD *)(a1 + 48) = 0LL;
        }
        if ( *(_QWORD *)(a1 + 56) == v13 )
        {
          *(_QWORD *)(a1 + 56) = 0LL;
        }
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    if ( v10 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
      FsRtlReleaseEofLock(v10 + 120, v10 + 160);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 80) )
    {
      NtfsReleaseRangeInternal((int *)(a1 + 72));
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v14 = (__int64 **)(a1 + 152);
    while ( 1 )
    {
      v15 = *v14;
      if ( *v14 == (__int64 *)v14 )
      {
        break;
      }
      v16 = *v15;
      v17 = v15 - 10;
      if ( *v15 )
      {
        if ( *((_WORD *)v17 + 16) != 1 )
        {
          goto LABEL_55;
        }
        if ( !*(_DWORD *)(a1 + 28) )
        {
          if ( *(__int64 **)(v16 + 8) != v15 )
          {
            goto LABEL_132;
          }
          v18 = (__int64 **)v15[1];
          if ( *v18 != v15 )
          {
            goto LABEL_132;
          }
          *v18 = (__int64 *)v16;
          *(_QWORD *)(v16 + 8) = v18;
          *v15 = 0LL;
          v19 = *(_QWORD **)(a1 + 280);
          if ( v19 != (_QWORD *)(a1 + 280) )
          {
            v20 = 0LL;
            while ( v19 != (_QWORD *)(a1 + 280) )
            {
              if ( *((_WORD *)v19 - 4) == 1831 )
              {
                v20 = v19 - 1;
                break;
              }
              v19 = (_QWORD *)*v19;
            }
            if ( v20 )
            {
              v21 = (_QWORD **)(a1 + 280);
              do
              {
                v22 = *v21;
                v23 = 0LL;
                if ( *v21 != v21 )
                {
                  if ( v20 )
                  {
                    v22 = (_QWORD *)v20[1];
                  }
                  while ( v22 != v21 )
                  {
                    if ( *((_WORD *)v22 - 4) == 1831 )
                    {
                      v23 = v22 - 1;
                      break;
                    }
                    v22 = (_QWORD *)*v22;
                  }
                }
                v24 = v20[10];
                if ( v24 )
                {
                  if ( *(__int64 **)(v24 + 184) != v17 )
                  {
                    goto LABEL_52;
                  }
                  if ( (*(_DWORD *)(v24 + 200) & 0x2000) != 0 || (*(_DWORD *)(v24 + 512) & 0x4040) != 0 )
                  {
                    if ( *(_DWORD *)(v24 + 256) == 256 && (*(_DWORD *)(v24 + 512) & 0x40) != 0 )
                    {
                      *(_DWORD *)(v24 + 256) = 0;
                    }
                    v75 = v20[10];
                    if ( (*(_DWORD *)(v75 + 200) & 0x2000) != 0 || (*(_DWORD *)(v75 + 512) & 0x4000) != 0 )
                    {
                      if ( (*(_DWORD *)(v75 + 200) & 0x2000) != 0 )
                      {
                        _InterlockedAnd((volatile signed __int32 *)(v75 + 200), 0xFFFFDFFF);
                      }
                      *(_DWORD *)(v20[10] + 512LL) &= ~0x4000u;
                    }
                  }
                  FsRtlAcquireHeaderMutex(v20[10] + 120LL, v20[10] + 160LL);
                  *(_QWORD *)(v20[10] + 496LL) = 0LL;
                  FsRtlReleaseHeaderMutex(v20[10] + 120LL, v20[10] + 160LL);
                }
                v25 = v20[1];
                if ( *(_QWORD **)(v25 + 8) != v20 + 1 )
                {
                  goto LABEL_132;
                }
                v26 = (_QWORD *)v20[2];
                if ( (_QWORD *)*v26 != v20 + 1 )
                {
                  goto LABEL_132;
                }
                *v26 = v25;
                *(_QWORD *)(v25 + 8) = v26;
                if ( v20 != (_QWORD *)(a1 + 552) )
                {
                  ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v20);
                }
LABEL_52:
                v20 = v23;
              }
              while ( v23 );
            }
          }
          if ( *((int *)v17 + 44) < 0 )
          {
            *(_DWORD *)(a1 + 436) &= ~0x8000u;
          }
LABEL_55:
          --*((_WORD *)v17 + 16);
          goto LABEL_56;
        }
      }
      else
      {
LABEL_56:
        if ( *(_WORD *)v17 == 1794 )
        {
          ExReleaseResourceLite((PERESOURCE)(v17[13] + 64));
        }
        else
        {
          ExReleaseResourceLite((PERESOURCE)v17[1]);
        }
      }
    }
    v27 = *(_QWORD **)(a1 + 280);
    if ( v27 != (_QWORD *)(a1 + 280) )
    {
      v28 = 0LL;
      while ( v27 != (_QWORD *)(a1 + 280) )
      {
        if ( *((_WORD *)v27 - 4) == 1831 )
        {
          v28 = v27 - 1;
          break;
        }
        v27 = (_QWORD *)*v27;
      }
      if ( v28 )
      {
        v29 = (_QWORD **)(a1 + 280);
        while ( 1 )
        {
          v30 = *v29;
          v31 = 0LL;
          if ( *v29 != v29 )
          {
            if ( v28 )
            {
              v30 = (_QWORD *)v28[1];
            }
            while ( v30 != v29 )
            {
              if ( *((_WORD *)v30 - 4) == 1831 )
              {
                v31 = v30 - 1;
                break;
              }
              v30 = (_QWORD *)*v30;
            }
          }
          v32 = (_DWORD *)v28[10];
          if ( v32 )
          {
            if ( (v32[50] & 0x2000) != 0 || (v32[128] & 0x4040) != 0 )
            {
              if ( v32[64] == 256 && (v32[128] & 0x40) != 0 )
              {
                v32[64] = 0;
              }
              v87 = v28[10];
              if ( (*(_DWORD *)(v87 + 200) & 0x2000) != 0 || (*(_DWORD *)(v87 + 512) & 0x4000) != 0 )
              {
                if ( (*(_DWORD *)(v87 + 200) & 0x2000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v87 + 200), 0xFFFFDFFF);
                }
                *(_DWORD *)(v28[10] + 512LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(v28[10] + 120LL, v28[10] + 160LL);
            *(_QWORD *)(v28[10] + 496LL) = 0LL;
            FsRtlReleaseHeaderMutex(v28[10] + 120LL, v28[10] + 160LL);
          }
          v33 = v28[1];
          if ( *(_QWORD **)(v33 + 8) != v28 + 1 )
          {
            break;
          }
          v34 = (_QWORD *)v28[2];
          if ( (_QWORD *)*v34 != v28 + 1 )
          {
            break;
          }
          *v34 = v33;
          *(_QWORD *)(v33 + 8) = v34;
          if ( v28 != (_QWORD *)(a1 + 552) )
          {
            ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v28);
          }
          v28 = v31;
          if ( !v31 )
          {
            goto LABEL_80;
          }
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
    {
      break;
    }
    NtfsProcessAttachedCorruptions(a1, v101);
  }
  while ( v101[0] );
  if ( *(_QWORD *)(a1 + 384) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( NtfsRepairIsTopLevelRequest(a1) )
        {
          v98 = *(_QWORD *)(a1 + 384);
          if ( (v98 & 2) != 0 )
          {
            v99 = v98 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v99 + 20), 0, 1) )
            {
              NtfsFreeRepairItem((_QWORD *)v99);
            }
            *(_QWORD *)(a1 + 384) = 0LL;
          }
        }
      }
    }
  }
  v35 = *(_DWORD *)(a1 + 4);
  if ( (v35 & 0x400) != 0 || (v36 = *(_DWORD *)(a1 + 12), (v36 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 436) = *(_DWORD *)(a1 + 432) | *(_DWORD *)(a1 + 436) & 0xFFFDBF49;
    if ( (v35 & 0x40000) != 0 )
    {
      v52 = v35 & 0xFFFBFBFF;
    }
    else
    {
      v65 = v35 & 0xDE6B4000;
      v52 = v35 & 0xDE6B4008;
      if ( v102 )
      {
        v52 = v65;
      }
      v66 = -2;
      if ( !v102 )
      {
        v66 = -4;
      }
      *(_DWORD *)(a1 + 8) &= v66;
    }
    v53 = 0;
    *(_DWORD *)(a1 + 4) = v52;
    *(_QWORD *)(a1 + 16) &= ~4uLL;
    v54 = *(_QWORD *)(a1 + 464);
    memset(v103, 0, sizeof(v103));
    if ( v54 != a1 + 464 )
    {
      v55 = *(_OWORD **)(v54 + 48);
      v56 = *(_QWORD *)(v54 + 16);
      if ( v55 )
      {
        *(_OWORD *)&v103[8] = *v55;
        *(_QWORD *)v103 = &v103[8];
      }
      else
      {
        *(_QWORD *)v103 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v54, &delnotify_c1459, v56, a1);
      }
      v61 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v56 + 1752));
      if ( !*(_BYTE *)(v56 + 1808) )
      {
        v53 = 1;
        *(_BYTE *)(v56 + 1808) = 1;
      }
      v62 = *(_QWORD **)(v56 + 1768);
      *v62 = *(_QWORD *)(a1 + 464);
      *(_QWORD *)(v56 + 1768) = *(_QWORD *)(a1 + 472);
      **(_QWORD **)(a1 + 472) = v56 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 8LL) = v62;
      KeReleaseSpinLock((PKSPIN_LOCK)(v56 + 1752), v61);
      *(_QWORD *)(a1 + 472) = a1 + 464;
      *(_QWORD *)(a1 + 464) = a1 + 464;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v100) = 24;
        McTemplateK0pq_EtwWriteTransfer(v63, &WORKITEM_QUEUE, *(const GUID **)v103, v64, v100);
      }
      if ( v53 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v63, &delnotify_c1505, v56);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v56 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v63, &delnotify_c1514, v56);
      }
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_DWORD *)(a1 + 24) = 0;
  }
  else
  {
    v37 = *(void **)(a1 + 488);
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
      v36 = *(_DWORD *)(a1 + 12);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
    v38 = *(_SECURITY_SUBJECT_CONTEXT **)(a1 + 208);
    if ( v38 )
    {
      if ( (v36 & 0x80000010) != 0 )
      {
        if ( ((__int64)v38->ClientToken & 0x1000) != 0 )
        {
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL) + 32LL));
        }
        v68 = *(_QWORD *)(a1 + 208);
        v69 = *(_QWORD **)(v68 + 32);
        if ( v69 )
        {
          v76 = *v69;
          if ( *v69 )
          {
            if ( (*(_BYTE *)(v76 + 10) & 1) != 0 )
            {
              *(_QWORD *)(v76 + 32) = v69[1];
              MmUnmapLockedPages(*(PVOID *)(*v69 + 24LL), (PMDL)*v69);
            }
            IoFreeMdl((PMDL)*v69);
            *v69 = 0LL;
          }
          v77 = (void *)v69[1];
          if ( v77 )
          {
            ExFreePoolWithTag(v77, 0);
            v69[1] = 0LL;
          }
          ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v69);
          *(_QWORD *)(v68 + 32) = 0LL;
        }
        if ( (*(_DWORD *)(a1 + 12) & 0x10) != 0 )
        {
          v70 = *(_QWORD *)(a1 + 208);
          v71 = *(unsigned int *)(v70 - 8);
          if ( (unsigned int)v71 >= NtfsNumberProcessors )
          {
            v71 = (unsigned int)v71 % NtfsNumberProcessors;
          }
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v71), (PVOID)(v70 - 8));
        }
        *(_DWORD *)(a1 + 12) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 208) = 0LL;
      }
      else
      {
        if ( (v36 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v38);
          ExFreePoolWithTag(*(PVOID *)(a1 + 208), 0);
          *(_DWORD *)(a1 + 12) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 208) = 0LL;
      }
    }
    v39 = 0;
    v40 = *(_QWORD *)(a1 + 464);
    memset(v103, 0, sizeof(v103));
    if ( v40 != a1 + 464 )
    {
      v41 = *(_OWORD **)(v40 + 48);
      v42 = *(_QWORD *)(v40 + 16);
      if ( v41 )
      {
        *(_OWORD *)&v103[8] = *v41;
        *(_QWORD *)v103 = &v103[8];
      }
      else
      {
        *(_QWORD *)v103 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v40, &delnotify_c1459, v42, a1);
      }
      v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v42 + 1752));
      if ( !*(_BYTE *)(v42 + 1808) )
      {
        v39 = 1;
        *(_BYTE *)(v42 + 1808) = 1;
      }
      v44 = *(_QWORD **)(v42 + 1768);
      *v44 = *(_QWORD *)(a1 + 464);
      *(_QWORD *)(v42 + 1768) = *(_QWORD *)(a1 + 472);
      **(_QWORD **)(a1 + 472) = v42 + 1760;
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 8LL) = v44;
      KeReleaseSpinLock((PKSPIN_LOCK)(v42 + 1752), v43);
      *(_QWORD *)(a1 + 472) = a1 + 464;
      *(_QWORD *)(a1 + 464) = a1 + 464;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(v100) = 24;
        McTemplateK0pq_EtwWriteTransfer(v45, &WORKITEM_QUEUE, *(const GUID **)v103, v46, v100);
      }
      if ( v39 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v45, &delnotify_c1505, v42);
        }
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(v42 + 1776), DelayedWorkQueue);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v45, &delnotify_c1514, v42);
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v48 = LOBYTE(TopLevelIrp->Size) == 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( v48 )
      {
        MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(MasterIrp);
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
      v50 = *(unsigned int *)(a1 - 8);
      if ( (unsigned int)v50 >= NtfsNumberProcessors )
      {
        v50 = (unsigned int)v50 % NtfsNumberProcessors;
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIrpContextLookasideList + 96 * v50), (PVOID)(a1 - 8));
    }
  }
}
