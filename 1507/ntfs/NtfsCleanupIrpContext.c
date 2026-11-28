/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000ECC0
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0020930 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C0037AF0 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C00421E0 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsCopyWriteA @ 0x1C0099EE0 (NtfsCopyWriteA.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsFastUnlockSingle @ 0x1C009E750 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C009E9B0 (NtfsFastLock.c)
 *     NtfsMdlReadA @ 0x1C009ED00 (NtfsMdlReadA.c)
 *     NtfsCopyReadA @ 0x1C00CACC0 (NtfsCopyReadA.c)
 *     NtfsFastQueryStdInfo @ 0x1C00E7420 (NtfsFastQueryStdInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00F6BA0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00FA130 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0102600 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0102750 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0103020 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0119B3C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfFlushToLsn @ 0x1C011B344 (TxfFlushToLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0127080 (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     NtfsSpotVerifyExpiry @ 0x1C016FEA0 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C0171360 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C018EF00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C018F170 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C018FAE0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01B8F74 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01DA894 (TxfTransSwitchLoggingMode.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E760 (NtfsFindRollbackStructByType.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0034A5C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C003C4B0 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C003D964 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C003FA74 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00FDF94 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0164290 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C016F404 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r15
  __int64 v5; // r9
  __int64 v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v12; // rcx
  PIRP TopLevelIrp; // rax
  bool v14; // zf
  _IRP *v15; // rcx
  unsigned int v16; // eax
  _SLIST_ENTRY *v17; // rdi
  unsigned __int64 v18; // rbx
  __int64 v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  _QWORD **v23; // r14
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  _QWORD *v27; // rbp
  __int64 v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned int v31; // ecx
  void *v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v36; // rcx
  __int64 v37; // rsi
  unsigned int v38; // eax
  unsigned __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *RollbackStructByType; // rsi
  _QWORD *v43; // rax
  _DWORD *v44; // rdx
  _QWORD *v45; // rbp
  __int64 v46; // rcx
  __int64 *v47; // rcx
  _QWORD *v48; // rcx
  __int64 v49; // rcx
  volatile signed __int32 *v50; // rcx
  char v51; // [rsp+60h] [rbp+8h] BYREF
  int v52; // [rsp+68h] [rbp+10h]

  v52 = a2;
  v3 = (_QWORD *)(a1 + 128);
  v4 = (_QWORD *)(a1 + 112);
  do
  {
    v51 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_DWORD *)(a1 + 20) = 0;
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v5);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 152));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 152));
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    while ( *(_DWORD *)(a1 + 256) )
    {
      v32 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v32 )
      {
        CcUnpinData(v32);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    v6 = *(_QWORD *)(a1 + 56);
    v7 = (__int64 *)(a1 + 40);
    v8 = 2LL;
    do
    {
      v9 = *v7;
      if ( *v7 )
      {
        if ( *(_WORD *)v9 == 1794 )
          v33 = *v7;
        else
          v33 = *(_QWORD *)(v9 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v33 + 104));
        v34 = (_QWORD *)(a1 + 40);
        v35 = 2LL;
        do
        {
          if ( *v34 == v9 )
            *v34 = 0LL;
          ++v34;
          --v35;
        }
        while ( v35 );
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v3 = (_QWORD *)(a1 + 128);
    if ( v6 )
    {
      FsRtlReleaseEofLock(v6 + 104);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( (_QWORD *)*v4 != v4 )
    {
      v19 = *v4 - 72LL;
      v20 = (_QWORD *)*v4;
      if ( *(_QWORD *)*v4 )
      {
        if ( *(_WORD *)(v19 + 32) != 1 )
          goto LABEL_67;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          v21 = *v20;
          v22 = (_QWORD *)v20[1];
          if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v22 != v20 )
            __fastfail(3u);
          *v22 = v21;
          v23 = (_QWORD **)(a1 + 240);
          *(_QWORD *)(v21 + 8) = v22;
          *v20 = 0LL;
          if ( *v23 != v23 )
          {
            v24 = *v23;
            v25 = 0LL;
            while ( *((_WORD *)v24 - 4) != 1831 )
            {
              v24 = (_QWORD *)*v24;
              if ( v24 == v23 )
                goto LABEL_50;
            }
            v25 = v24 - 1;
LABEL_50:
            if ( v25 )
            {
              while ( 1 )
              {
                v26 = *v23;
                v27 = 0LL;
                if ( *v23 != v23 )
                {
                  if ( v25 )
                    v26 = (_QWORD *)v25[1];
                  if ( v26 != v23 )
                  {
                    while ( *((_WORD *)v26 - 4) != 1831 )
                    {
                      v26 = (_QWORD *)*v26;
                      if ( v26 == v23 )
                        goto LABEL_55;
                    }
                    v27 = v26 - 1;
                  }
                }
LABEL_55:
                v28 = v25[10];
                if ( !v28 )
                  goto LABEL_60;
                if ( *(_QWORD *)(v28 + 168) == v19 )
                  break;
LABEL_64:
                v25 = v27;
                if ( !v27 )
                  goto LABEL_65;
              }
              if ( (*(_DWORD *)(v28 + 184) & 0x2000) != 0 || (*(_DWORD *)(v28 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v28 + 240) == 256 && (*(_DWORD *)(v28 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v28 + 240) = 0;
                v40 = v25[10];
                if ( (*(_DWORD *)(v40 + 184) & 0x2000) != 0 || (*(_DWORD *)(v40 + 496) & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v40 + 184), 0xFFFFDFFF);
                  *(_DWORD *)(v25[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v25[10] + 104LL);
              _InterlockedIncrement((volatile signed __int32 *)(v25[10] + 144LL));
              *(_QWORD *)(v25[10] + 480LL) = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)(v25[10] + 144LL));
              FsRtlReleaseHeaderMutex(v25[10] + 104LL);
LABEL_60:
              v29 = v25[1];
              v30 = (_QWORD *)v25[2];
              if ( *(_QWORD **)(v29 + 8) != v25 + 1 || (_QWORD *)*v30 != v25 + 1 )
                __fastfail(3u);
              *v30 = v29;
              *(_QWORD *)(v29 + 8) = v30;
              if ( v25 != (_QWORD *)(a1 + 456) )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v25);
              goto LABEL_64;
            }
          }
LABEL_65:
          if ( *(int *)(v19 + 160) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_67:
          --*(_WORD *)(v19 + 32);
          goto LABEL_68;
        }
      }
      else
      {
LABEL_68:
        if ( *(_WORD *)v19 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), a2, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v43 = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), v41, (__int64)RollbackStructByType);
          v44 = (_DWORD *)RollbackStructByType[10];
          v45 = v43;
          if ( v44 )
          {
            if ( (v44[46] & 0x2000) != 0 || (v44[124] & 0x4040) != 0 )
            {
              if ( v44[60] == 256 && (v44[124] & 0x40) != 0 )
                v44[60] = 0;
              v46 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v46 + 184) & 0x2000) != 0 || (*(_DWORD *)(v46 + 496) & 0x4000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v46 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(RollbackStructByType[10] + 144LL));
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(RollbackStructByType[10] + 144LL));
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL);
          }
          v41 = RollbackStructByType[1];
          v47 = (__int64 *)RollbackStructByType[2];
          if ( *(_QWORD **)(v41 + 8) != RollbackStructByType + 1 || (_QWORD *)*v47 != RollbackStructByType + 1 )
            __fastfail(3u);
          *v47 = v41;
          *(_QWORD *)(v41 + 8) = v47;
          if ( RollbackStructByType != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v45;
        }
        while ( v45 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v48 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v48;
        ExFreePoolWithTag(v48, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v51);
  }
  while ( v51 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v49 = *(_QWORD *)(a1 + 344);
          if ( (v49 & 2) != 0 )
          {
            v50 = (volatile signed __int32 *)(v49 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v50 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v50);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
      }
    }
  }
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x400) != 0 || (v11 = *(_DWORD *)(a1 + 8), (v11 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 396) = *(_DWORD *)(a1 + 392) | *(_DWORD *)(a1 + 396) & 0xFFFDBF49;
    if ( (v10 & 0x40000) != 0 )
    {
      v31 = v10 & 0xFFFBFBFF;
    }
    else if ( v52 )
    {
      v31 = v10 & 0xBE694000;
    }
    else
    {
      v31 = v10 & 0xFE694008;
    }
    *(_DWORD *)(a1 + 4) = v31;
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v12 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 168);
    if ( v12 )
    {
      if ( (v11 & 0x80000010) != 0 )
      {
        v36 = v12 + 1;
        if ( v36->ClientToken )
          NtfsCleanupAlignedMdlContext(v36);
        if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
        {
          v37 = *(_QWORD *)(a1 + 168);
          v38 = *(_DWORD *)(v37 - 8);
          if ( v38 >= NtfsNumberProcessors )
            v38 %= (unsigned int)NtfsNumberProcessors;
          v39 = NtfsIoContextLookasideList + ((unsigned __int64)v38 << 7);
          ++*(_DWORD *)(v39 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v39) >= *(_WORD *)(v39 + 16) )
          {
            ++*(_DWORD *)(v39 + 32);
            (*(void (__fastcall **)(__int64))(v39 + 56))(v37 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, (PSLIST_ENTRY)(v37 - 8));
          }
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
      }
      else
      {
        if ( (v11 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v12);
          ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
          *(_DWORD *)(a1 + 8) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 168) = 0LL;
      }
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v14 = *((_BYTE *)TopLevelIrp + 3) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v14 )
      {
        v15 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v15);
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 440) )
      NtfsUninitializeIrpContextExtension(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x80000) != 0 )
    {
      v16 = *(_DWORD *)(a1 - 8);
      v17 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v16 >= NtfsNumberProcessors )
        v16 %= (unsigned int)NtfsNumberProcessors;
      v18 = NtfsIrpContextLookasideList + ((unsigned __int64)v16 << 7);
      ++*(_DWORD *)(v18 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v18) >= *(_WORD *)(v18 + 16) )
      {
        ++*(_DWORD *)(v18 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *))(v18 + 56))(v17);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v17);
      }
    }
  }
}
