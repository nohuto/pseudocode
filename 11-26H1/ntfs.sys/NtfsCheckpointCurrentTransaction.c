/*
 * XREFs of NtfsCheckpointCurrentTransaction
 * Callers:
 *     NtfsAddAllocation
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFinishBuffers
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsIterateMft
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveLinkToNewDir
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsPersistDelayedAllocation
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtfsWriteUsnReason
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateNewRMGuid
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfEnumerateTxfDir
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsFindRollbackStructByType
 *     NtfsIsFileStillValid
 *     NtfsReleaseFcbEx
 *     NtfsUpdateStandardInformation
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbp
  _QWORD *i; // rbx
  _QWORD **v5; // rbx
  _QWORD *v6; // rsi
  int v7; // eax
  _QWORD **v8; // rsi
  __int64 j; // rbx
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  _QWORD *v18; // rax

  result = *(unsigned int *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 104);
  if ( (result & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 256) )
    {
      NtfsWriteUsnJournalChanges(a1);
    }
    if ( (*(_BYTE *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 152); i != (_QWORD *)(a1 + 152); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
        {
          NtfsUpdateStandardInformation(a1, (__int64)(i - 10), 0LL);
        }
      }
      *(_QWORD *)(a1 + 16) &= ~4uLL;
    }
    NtfsCommitCurrentTransaction(a1);
    v5 = (_QWORD **)(a1 + 168);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
      {
        break;
      }
      v12 = v6 - 2;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6[2], 4);
      v13 = *(v6 - 2);
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      {
        goto LABEL_34;
      }
      v14 = (_QWORD *)*(v6 - 1);
      if ( (_QWORD *)*v14 != v12 )
      {
        goto LABEL_34;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = v12[4];
      v16 = *(_DWORD *)(v15 + 636);
      if ( *(_DWORD *)(v15 + 632) > v16 )
      {
        *(_DWORD *)(v15 + 632) = v16;
      }
      *(_DWORD *)(v12[4] + 636LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12[4] + 184LL), 0);
      v17 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v18 = (_QWORD *)v6[1], (_QWORD *)*v18 != v6) )
      {
LABEL_34:
        __fastfail(3u);
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( *((_DWORD *)v12 + 10) == 32 )
      {
        ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v6 - 2);
      }
      else
      {
        ExFreePoolWithTag(v6 - 2, 0);
      }
    }
    *(_QWORD *)(a1 + 184) = 0LL;
    if ( !*(_DWORD *)(v3 + 4848) )
    {
      v7 = *(_DWORD *)(a1 + 4);
      if ( (v7 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v7 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 184LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v8 = (_QWORD **)(a1 + 280);
    result = (__int64)NtfsFindRollbackStructByType((_QWORD **)(a1 + 280), 1831, 0LL);
    for ( j = result; result; j = result )
    {
      v10 = *(_QWORD *)(j + 80);
      if ( v10 )
      {
        *(_QWORD *)(j + 24) = *(_QWORD *)(v10 + 24);
        v11 = *(_QWORD *)(v10 + 192);
        if ( v10 == *(_QWORD *)(v11 + 48) || v10 == *(_QWORD *)(v11 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 640), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 672), 0LL);
        }
        *(_QWORD *)(j + 32) = *(_QWORD *)(v10 + 32);
        *(_QWORD *)(j + 40) = *(_QWORD *)(v10 + 40);
        *(_QWORD *)(j + 48) = *(_QWORD *)(v10 + 464);
        *(_QWORD *)(j + 56) = *(_QWORD *)(v10 + 472);
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 184) + 4LL) & 4) != 0 )
        {
          *(_QWORD *)(j + 64) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(j + 72) = 0LL;
        }
        *(_DWORD *)(j + 88) = *(_DWORD *)(v10 + 200) & 0x208;
      }
      result = (__int64)NtfsFindRollbackStructByType(v8, 1831, j);
    }
  }
  return result;
}
