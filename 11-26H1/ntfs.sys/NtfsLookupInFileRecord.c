/*
 * XREFs of NtfsLookupInFileRecord
 * Callers:
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindMoveableIndexRoot
 *     MoveAttributeToOwnRecord
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateMftRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCleanAttributeList
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsDeallocateMftRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsFindNameViaFlags
 *     NtfsFlushFcbFileRecords
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetObjectIdInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsGrowStandardInformation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsIsVolumeDirty
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupEasOnFile
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapExistingEas
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryEaInfo
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryLinksInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStreamsInfo
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 * Callees:
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsFindInFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a6,
        BOOLEAN a7,
        void *a8,
        unsigned int a9,
        __int64 a10)
{
  __int64 v10; // rdi
  unsigned int v11; // r12d
  __int64 v15; // rax
  _DWORD *v16; // rsi
  unsigned __int64 v17; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  unsigned int *v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  bool v29; // zf
  void *v30; // rcx
  _DWORD *v31; // r14
  _DWORD *v32; // r14
  __int128 *v33; // [rsp+20h] [rbp-68h]
  void *Source1; // [rsp+38h] [rbp-50h]
  __int64 v35; // [rsp+50h] [rbp-38h] BYREF
  __int64 v36; // [rsp+58h] [rbp-30h] BYREF

  v10 = a10;
  v11 = a4;
  v15 = *(_QWORD *)(a10 + 16);
  if ( v15 )
  {
    v16 = *(_DWORD **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
      {
        v16 = (_DWORD *)((char *)v16 + (unsigned int)v16[1]);
      }
      v17 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v16 < v17 || (unsigned __int64)v16 >= v17 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v31 = (_DWORD *)(a2 + 8);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA80003561ELL, a4, v31, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xA80003561ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3561Eu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v31, 0, 218654LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v16 == -1 )
      {
        return 0;
      }
      if ( !v16[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x500003562DLL, a4, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v16, 0x500003562DLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3562Du);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218669LL);
      }
      if ( !(_DWORD)a4 )
      {
        goto LABEL_11;
      }
      return NtfsFindInFileRecord(a1, a2, (unsigned __int64)v16, v10, v11, ConstantNameB, a7, a8, a9, 0LL);
    }
    v19 = *(_QWORD *)(a10 + 8);
    v20 = *(_QWORD *)a10;
    v36 = v19;
    a10 = 0LL;
    *(_BYTE *)(v10 + 25) = 0;
    v35 = v15;
  }
  else
  {
    v21 = *(unsigned int **)(a2 + 96);
    v35 = 0LL;
    v36 = 0LL;
    v33 = *(__int128 **)(a10 + 80);
    a10 = 0LL;
    NtfsReadFileRecord(a1, v21, a2, (__int64)a3, v33, (PVOID *)&v35, (PVOID *)&v36, &a10);
    v19 = v36;
    v20 = a10;
    *(_QWORD *)(v10 + 16) = v35;
    v16 = (_DWORD *)v20;
    *(_QWORD *)(v10 + 8) = v19;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && v11 == 16 && *v16 == 16 )
  {
LABEL_11:
    *(_QWORD *)v10 = v16;
    return 1;
  }
  v22 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 > 0x20u )
  {
LABEL_25:
    if ( v11 && (v11 != 16 || *v16 != 16) )
    {
      return NtfsFindInFileRecord(a1, a2, (unsigned __int64)v16, v10, v11, ConstantNameB, a7, a8, a9, 0LL);
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v23 = *(unsigned int *)(v20 + 4);
    if ( !(_DWORD)v23 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x4F000355A2LL, a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v20, 0x4F000355A2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355A2u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218530LL);
    }
    if ( v22 == 32 )
    {
      break;
    }
    v20 += v23;
    if ( v20 < v19 || v20 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v32 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0xA800035602LL, a4, v32, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0xA800035602LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35602u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, (int)v32, 0, 218626LL);
    }
    v22 = *(_DWORD *)v20;
    if ( *(_DWORD *)v20 > 0x20u )
    {
      goto LABEL_25;
    }
  }
  LODWORD(a10) = 0;
  *(_QWORD *)v10 = v20;
  if ( v11 == 32 )
  {
    return 1;
  }
  *(_QWORD *)(v10 + 48) = v20;
  NtfsMapAttributeValue(a1, a2, (PVOID *)(v10 + 56), &a10, (PVOID *)(v10 + 40), (LARGE_INTEGER)v10);
  v24 = *(_QWORD *)(v10 + 56);
  v25 = v24 + (unsigned int)a10;
  *(_QWORD *)(v10 + 32) = v24;
  *(_QWORD *)(v10 + 64) = v25;
  if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
  {
    v27 = *(_QWORD *)(v10 + 64);
    v28 = *(_QWORD *)(v10 + 56);
    v29 = v28 == v27;
    if ( v28 < v27 )
    {
      while ( *(unsigned __int16 *)(v28 + 4) >= 0x1Au
           && *(_BYTE *)(v28 + 7) == 26
           && 2 * (unsigned __int64)*(unsigned __int8 *)(v28 + 6) + 26 <= *(unsigned __int16 *)(v28 + 4) )
      {
        v28 += *(unsigned __int16 *)(v28 + 4);
        v29 = v28 == v27;
        if ( v28 >= v27 )
        {
          goto LABEL_36;
        }
      }
LABEL_55:
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x215000355D5LL, v26, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x215000355D5LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x355D5u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218581LL);
    }
LABEL_36:
    if ( !v29 )
    {
      goto LABEL_55;
    }
  }
  if ( *(_BYTE *)(v20 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(v10 + 40) = *(_QWORD *)(v10 + 16);
LABEL_41:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_42;
  }
  v30 = *(void **)(v10 + 16);
  if ( v30 )
  {
    CcUnpinData(v30);
    goto LABEL_41;
  }
LABEL_42:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, v11, (__int64)ConstantNameB, a6, a7, a8, (size_t)Source1, v10);
}
