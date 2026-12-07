/*
 * XREFs of NtfsAcquireExclusiveFcb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcbHoldingFcbTable
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireParentForSystemFile
 *     NtfsAcquireSystemFile
 *     NtfsBuildNormalizedName2
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonFlushBuffers
 *     NtfsCommonLockControl
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCreateFcb
 *     NtfsDefineStorageReserve
 *     NtfsDefragFileInternal
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsEncryptDecryptOnline
 *     NtfsFastLock
 *     NtfsFlushLsnStreamsReal
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetRetrievalPointers
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeReparsePointIndex
 *     NtfsInitializeStorageReserve
 *     NtfsOplockRequest
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPostProcessEncryptedCreate
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsPurgeKernelEA
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsScrubDataInternal
 *     NtfsSetCompression
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetRenameInfo
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsZeroDaxRange
 *     NtOfsCloseIndexSafe
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsMarkFileModified
 *     TxfActOnFile
 *     TxfBuildNameWalkUpFunction
 *     TxfCleanTxfDir
 *     TxfCreateAndAcquireFcb
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlModifyRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfPrepareFileForTxfLogging
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfResetRm
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransCleanupTxfWriterInformation
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 * Callees:
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v7; // r12d
  int v8; // r13d
  BOOLEAN v9; // r15
  __int64 v10; // rcx
  BOOLEAN v11; // al
  bool v12; // zf
  _QWORD *v13; // rdx
  _DWORD *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 v18; // r8
  char v19; // al
  _ERESOURCE *v20; // rcx
  unsigned int v21; // ebx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax

  v7 = 1;
  v8 = 0;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v9 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v9 = 1;
      goto LABEL_5;
    }
  }
  v9 = 0;
  if ( (a4 & 0x40) != 0 )
  {
    v7 = 10;
  }
LABEL_5:
  while ( 1 )
  {
    v10 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 184);
    v11 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), v9);
    v12 = v11 == 0;
    if ( v11 )
    {
      break;
    }
    if ( ++v8 >= v7 )
    {
      v12 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( !v12 )
  {
    if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 512) & 0x40) != 0) )
    {
      v19 = *(_BYTE *)(a1 + 32);
      if ( v19 != 2 && v19 && v19 != 18 )
      {
        if ( *(_WORD *)a2 == 1794 )
        {
          v20 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
        }
        else
        {
          v20 = *(_ERESOURCE **)(a2 + 8);
        }
        ExReleaseResourceLite(v20);
        v21 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D087Fu);
        }
LABEL_48:
        if ( NtfsStatusDebugFlags && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v21, 0x1D0886u);
        }
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 1902726LL);
      }
    }
    v13 = (_QWORD *)(a2 + 80);
    v14 = (_DWORD *)(a2 + 4);
    if ( !*(_QWORD *)(a2 + 80) )
    {
      if ( (*v14 & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 512) & 0x10000) == 0) )
      {
        v18 = *(_QWORD *)(a2 + 96);
        if ( (*(_DWORD *)(v18 + 4) & 0x10000001) == 0x10000001
          && (*(_QWORD *)(*(_QWORD *)(v18 + 72) + 184LL) == a2 || *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL) == a2)
          && (a4 & 8) == 0 )
        {
          goto LABEL_30;
        }
      }
      v15 = (_QWORD *)(a1 + 152);
      v16 = *(_QWORD *)(a1 + 152);
      if ( *(_QWORD *)(v16 + 8) != a1 + 152 )
      {
        __fastfail(3u);
      }
      *v13 = v16;
      *(_QWORD *)(a2 + 88) = v15;
      *(_QWORD *)(v16 + 8) = v13;
      *v15 = v13;
    }
    ++*(_WORD *)(a2 + 32);
LABEL_30:
    if ( *(int *)(a2 + 176) < 0 )
    {
      *(_DWORD *)(a1 + 436) |= 0x8000u;
    }
    if ( (*v14 & 0x20000) != 0 )
    {
      v22 = 0LL;
      while ( 1 )
      {
        if ( v22 )
        {
          v23 = *(_QWORD *)(v22 + 168);
          v24 = a2 + 64;
        }
        else
        {
          v24 = a2 + 64;
          v23 = *(_QWORD *)(a2 + 64);
        }
        v22 = v23 - 168;
        if ( v23 == v24 )
        {
          v22 = 0LL;
        }
        if ( !v22 )
        {
          break;
        }
        if ( (*(_DWORD *)(v22 + 200) & 0x10000) != 0 )
        {
          NtfsPreloadAllocationInternal(a1, v22, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        }
      }
    }
    return 1;
  }
  if ( (a4 & 2) == 0 )
  {
    v21 = -1073741608;
    goto LABEL_48;
  }
  return 0;
}
