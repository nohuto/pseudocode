/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS
 * Callers:
 *     AddToIndex
 *     DeleteFromIndex
 *     DeleteSimple
 *     GetIndexBuffer
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     LookupLcns
 *     MoveAttributeToOwnRecord
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsBuildMappingPairs
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckFileRecord
 *     NtfsCleanAttributeList
 *     NtfsCleanChildFileRecord
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsClearPerFileQuota
 *     NtfsCloneFileRecord
 *     NtfsCommonCleanup
 *     NtfsCommonWrite
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteReparsePoint
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFixDataError
 *     NtfsFlushFcbFileRecords
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGrowStandardInformation
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeSecurity
 *     NtfsInitiateRepair
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsVolumeDirty
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareSimpleBuffers
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryStandardInfo
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBitmapBits
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpgradeSecurity
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsWalkUpTree
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroRangeInStream
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     ReadIndexBuffer
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfFsctlReadBackupInformation
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfOverwriteAttribute
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResolveShortNameConflict
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UpdateAttributeListEntry
 * Callees:
 *     memset
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDescSimple
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsAttachCorruption_BadOrOrphanFRS(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6,
        char a7)
{
  __int64 v9; // rdx
  __int64 v10; // r14
  _DWORD *v11; // r15
  int v12; // eax
  int v13; // ecx
  int v14; // ebx
  PVOID PoolWithTag; // rax
  __int64 v16; // r8
  char v17; // r11
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r15
  char v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  int v24; // [rsp+50h] [rbp-38h] BYREF
  __int64 v25; // [rsp+54h] [rbp-34h]

  v9 = *(_QWORD *)(a1 + 104);
  v23 = v9;
  v22 = 0;
  v10 = a1 + 368;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v11 = a5;
    v12 = *a5;
  }
  else
  {
    v11 = a5;
    v12 = *a5;
    v13 = *a5;
    if ( *a5 >= 0x10u )
    {
      goto LABEL_7;
    }
  }
  v13 = v12;
  if ( v12 != 8 )
  {
    a2 |= 0x800u;
  }
LABEL_7:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    a2 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      a2 |= 0x100u;
    }
  }
  if ( v13 == 3 )
  {
    *(_QWORD *)(a1 + 16) |= 0x4000uLL;
  }
  if ( *v11 == 1 )
  {
    SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
  }
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421877u);
    }
LABEL_31:
    v20 = v23;
    goto LABEL_32;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x400uLL, 'cFtN');
  *(_QWORD *)v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x400uLL);
    *(_DWORD *)(v10 + 8) = 2;
    *(_DWORD *)(v10 + 12) = 1024;
    *(_DWORD *)(v10 + 8) = 3;
    v14 = 0;
  }
  else
  {
    v14 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x420CE4u);
    }
  }
  if ( v14 < 0 )
  {
    goto LABEL_31;
  }
  v22 = 1;
  v14 = NtfsInitializeCorruptionRecordHeader((__int64 *)v10, a2);
  if ( v14 < 0 )
  {
    v20 = v23;
    goto LABEL_33;
  }
  if ( a7 )
  {
    v18 = *(_QWORD *)v11;
    v24 = 1;
    v25 = v18;
    v19 = NtfsBuildCorruptionDescSimple((__int64 *)v10, 4u, v16, 0xCu, &v24);
  }
  else
  {
    v19 = NtfsBuildCorruptionDescSimple((__int64 *)v10, 3u, v16, 8u, v11);
  }
  v14 = v19;
  if ( v19 < 0 || (a2 & 2) == 0 )
  {
    goto LABEL_31;
  }
  NtfsBuildCorruptionCtx_CallStack((__int64 *)v10, a3, 1);
  v20 = v23;
  NtfsTestCorruptionLru(v23, (_DWORD **)v10);
LABEL_32:
  v17 = v22;
LABEL_33:
  if ( v14 < 0 )
  {
    if ( v17 )
    {
      NtfsUninitializeCorruptionReference(v10);
    }
    if ( (a2 & 2) != 0 )
    {
      if ( (a2 & 0x100) != 0 || (a2 & 0x800) != 0 && (*(_DWORD *)(v20 + 6904) & 0x400) != 0 )
      {
        *(_QWORD *)(a1 + 16) |= 0x1000uLL;
      }
      else if ( (a2 & 0x1000) == 0 )
      {
        *(_QWORD *)(a1 + 16) |= 0x2000uLL;
      }
    }
  }
  return (unsigned int)v14;
}
