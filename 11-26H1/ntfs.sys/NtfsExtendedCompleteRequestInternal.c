/*
 * XREFs of NtfsExtendedCompleteRequestInternal
 * Callers:
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteMdl
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteObjectId
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIssueBypassIo
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPostRequest
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalWorker
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetInformationOplockComplete
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsSpecialDispatch
 *     NtfsTelemetryVolumeInfoWorkItem
 *     NtfsToggleTraceVolume
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     NtOfsPostNewLength
 *     TxfFsctl
 *     TxfRollbackToSavepoint
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     McTemplateU0qdppd_EtwWriteTransfer
 *     NtfsCleanupIrpContext
 *     NtfsCommitCurrentTransaction
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsStatusTraceAndDebugInternal
 *     TxfApplyChangesToTxfFcb
 *     TxfCleanupIsoSnapshots
 *     TxfDereferenceTransaction
 *     TxfProcessCancelList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRestoreIsoSnapshots
 *     TxfUndoChangesToTxfFcb
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, signed int a3, char a4, int a5)
{
  __int64 v5; // rdi
  int v7; // r12d
  signed int v8; // r13d
  _IRP *v9; // rsi
  unsigned __int8 *v11; // rbp
  __int64 v12; // r15
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // r12d
  _QWORD *v20; // rcx
  _QWORD **v21; // r15
  _QWORD *v22; // r13
  _QWORD *v23; // r14
  int v24; // edx
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  const EVENT_DESCRIPTOR *v28; // rdx
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // r8
  void *v32; // rcx
  char v33; // si
  __int64 v34; // rax
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+48h] [rbp-50h]
  __int64 v37; // [rsp+50h] [rbp-48h]
  __int64 v38; // [rsp+58h] [rbp-40h]
  int v39; // [rsp+A0h] [rbp+8h]
  _IRP *v40; // [rsp+A8h] [rbp+10h] BYREF
  signed int v41; // [rsp+B0h] [rbp+18h]

  v41 = a3;
  v40 = (_IRP *)a2;
  v5 = 0LL;
  v36 = 0LL;
  v7 = 31;
  v39 = 31;
  v8 = a3;
  v37 = 0LL;
  v9 = (_IRP *)a2;
  v38 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v11 = *(unsigned __int8 **)(a2 + 184);
    v13 = *v11;
    if ( (_BYTE)v13 && ((_BYTE)v13 != 13 || *((_DWORD *)v11 + 6) != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000LL) != 0 )
      {
        goto LABEL_8;
      }
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) == 0 )
      {
        goto LABEL_7;
      }
      v28 = (const EVENT_DESCRIPTOR *)&ntfsdata_c5002;
      goto LABEL_54;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000LL) != 0 )
    {
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000) != 0 )
    {
      v28 = (const EVENT_DESCRIPTOR *)&ntfsdata_c4990;
LABEL_54:
      McTemplateU0qdppd_EtwWriteTransfer(v13, v28, *v11, v11[1], (char)v9, a1, a3);
    }
  }
LABEL_7:
  if ( !a1 )
  {
    goto LABEL_35;
  }
LABEL_8:
  v14 = *(_DWORD **)(a1 + 488);
  if ( v14 )
  {
    if ( *v14 == 1 )
    {
      if ( v9 )
      {
        NtfsOnDiskFull(a1);
      }
    }
    else if ( *v14 == 2 )
    {
      NtfsOnFsLimitation(a1);
    }
    v32 = *(void **)(a1 + 488);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCommitCurrentTransaction(a1);
  }
  v15 = *(_QWORD *)(a1 + 144);
  if ( a1 != v15 && *(int *)(v15 + 24) >= 0 && v8 < 0 && *(_BYTE *)(a1 + 32) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1913E2u);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
  }
  v16 = *(_QWORD **)(a1 + 424);
  if ( v16 && v8 )
  {
    TxfRestoreIsoSnapshots(v16);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  if ( v9 )
  {
    v17 = *(_QWORD *)(a1 + 104);
    if ( v17 )
    {
      if ( v8 >= 0 && *(_BYTE *)(v17 + 10496) )
      {
        v18 = *(unsigned __int8 *)(a1 + 32);
        if ( v18 == 2 )
        {
LABEL_18:
          v37 = *(_QWORD *)(a1 + 512);
          v39 = *(_DWORD *)(a1 + 504);
          v36 = *(_QWORD *)(a1 + 496);
          v38 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)(a1 + 496) = 21LL;
          goto LABEL_19;
        }
        if ( *(_BYTE *)(a1 + 32) )
        {
          v29 = v18 - 3;
          if ( v29 && (v30 = v29 - 1) != 0 )
          {
            if ( v30 == 14 )
            {
              goto LABEL_18;
            }
          }
          else if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
          {
            v31 = *(_QWORD *)(a1 + 208);
            if ( *(__int64 *)(v31 + 80) > 23 )
            {
              NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 104), v9, v31);
            }
          }
        }
        else if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
        {
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  v19 = a5;
  if ( *(_QWORD *)(a1 + 416) )
  {
    TxfProcessCancelList(a1, a5 == 0);
  }
  v20 = *(_QWORD **)(a1 + 424);
  if ( v20 && !v19 )
  {
    TxfRestoreIsoSnapshots(v20);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  v21 = (_QWORD **)(a1 + 440);
  v22 = *(_QWORD **)(a1 + 440);
  if ( v22 && v22 != v21 )
  {
    v33 = 1;
    if ( v19 )
    {
      v33 = a4;
    }
    do
    {
      v34 = (__int64)(v22 - 7);
      v22 = (_QWORD *)*v22;
      v35 = v34;
      if ( (*(_BYTE *)(v34 + 16) & 0xF) != 5 )
      {
        if ( v19 )
        {
          TxfApplyChangesToTxfFcb(v20, &v35, v33);
        }
        else
        {
          TxfUndoChangesToTxfFcb((_DWORD *)a1, &v35, v33);
        }
      }
    }
    while ( v22 != v21 );
    v9 = v40;
  }
  if ( !v19 )
  {
    if ( !a4 )
    {
LABEL_30:
      v26 = *(_QWORD **)(a1 + 424);
      if ( v26 )
      {
        TxfCleanupIsoSnapshots(v26);
        *(_QWORD *)(a1 + 424) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 400) )
      {
        TxfDereferenceTransaction((__int64 *)(a1 + 400), 1);
      }
      goto LABEL_34;
    }
LABEL_25:
    v23 = *v21;
    if ( *v21 && v23 != v21 )
    {
      do
      {
        v24 = *((_DWORD *)v23 - 10);
        v25 = (__int64)(v23 - 7);
        v23 = (_QWORD *)*v23;
        v40 = (_IRP *)v25;
        if ( (v24 & 0xF) == 5 )
        {
          *(_DWORD *)(v25 + 16) = (unsigned __int8)v24;
          TxfRemoveTxfFcbCleanupStruct(v25, (__int64 *)&v40, 0);
        }
      }
      while ( v23 != v21 );
    }
    goto LABEL_30;
  }
  if ( a4 )
  {
    goto LABEL_25;
  }
LABEL_34:
  NtfsCleanupIrpContext(a1, 1);
  v12 = v36;
  v8 = v41;
  v7 = v39;
LABEL_35:
  if ( v9 )
  {
    v27 = *((_QWORD *)v11 + 6);
    if ( v27 )
    {
      v5 = *(_QWORD *)(v27 + 24);
    }
    v9->IoStatus.Status = v8;
    if ( (*v11 == 3 || *v11 == 4)
      && v8 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 184) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v9) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v11 == 3 && v8 == -1073741670 && (v9->Flags & 2) != 0 )
    {
      ++NtfsFailedPagingReads;
    }
    if ( v12 > 23 )
    {
      NtfsIoPerfCollectBasicData(v38, v9, v37, v7, v12);
    }
    IofCompleteRequest(v9, 1);
  }
}
