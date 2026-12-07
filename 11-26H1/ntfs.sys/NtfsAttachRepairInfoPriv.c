/*
 * XREFs of NtfsAttachRepairInfoPriv
 * Callers:
 *     AddToIndex
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     DeleteSimple
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     GetIndexBuffer
 *     InitializeRestartState
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     LookupLcns
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddIndexEntry
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAttachRepairInfo_IndexCycle
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfo_IndexSort
 *     NtfsBlockMftRecordAllocation
 *     NtfsBuildMappingPairs
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckFileRecord
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCleanAttributeList
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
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
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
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
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeSecurity
 *     NtfsInitiateRepair
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsTransactionCommitted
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
 *     NtfsOpenAttributeInExistingFile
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
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryStandardInfo
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadFileRecord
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
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendUnusedClustersHint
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
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRecordAllocationContext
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
 *     NtOfsFindLastRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PinAttributeForRestart
 *     PruneIndex
 *     PushIndexRoot
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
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
 *     memmove
 *     memset
 *     NtfsConstructFilePath
 *     NtfsFreeRepairItem
 */

void __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // rcx
  __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rbx
  char *PoolWithTag; // rdi
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // r9
  __int16 v18; // ax
  __int64 v19; // rax
  _KTHREAD *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  char v24[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v25; // [rsp+38h] [rbp-30h] BYREF
  char *v26; // [rsp+40h] [rbp-28h]

  v26 = 0LL;
  v8 = *(_QWORD *)(a1 + 368);
  if ( v8 )
  {
    if ( (v9 = *(_QWORD *)(a1 + 104), (*(_DWORD *)(v9 + 5564) & 2) != 0) && (dword_1400998B8 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v8 + 2) & 2) == 0 )
    {
      v10 = *(_WORD *)(v8 + 2);
      if ( (v10 & 8) == 0 && (v10 & 0x42) != 0x42 )
      {
        v11 = *(_WORD *)(v8 + 24);
        if ( v11 )
        {
          if ( (unsigned __int16)(v11 - 1) > 1u
            && (*(_DWORD *)(v9 + 4) & 0x10000000) != 0
            && (*(struct _KTHREAD **)(v9 + 5528) != KeGetCurrentThread() || (a2 & 0x10000) != 0)
            && (*(_DWORD *)(v9 + 24) & 0x80u) == 0
            && (!*(_DWORD *)(v9 + 280)
             || (*(_DWORD *)(v9 + 6436) & 2) == 0
             || (v12 = *(_QWORD *)(v9 + 6248)) == 0
             || (*(_DWORD *)(v12 + 136) & 0x4000) == 0)
            && *(int *)(a1 + 24) >= 0 )
          {
            if ( a3 )
            {
              v13 = *(unsigned __int8 *)(a3 + 9);
            }
            else
            {
              v13 = 0LL;
            }
            PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, v13 + 200, 'HFtN');
            v26 = PoolWithTag;
            memset(PoolWithTag, 0, v13 + 200);
            _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098EA0);
            v15 = *(_QWORD *)(a1 + 368);
            if ( *(_WORD *)(v15 + 24) == 3 )
            {
              v16 = *(_QWORD *)(v15 + 32);
            }
            else
            {
              v16 = InvalidFileReference;
            }
            v25 = v16;
            KeInitializeEvent((PRKEVENT)PoolWithTag + 1, NotificationEvent, 0);
            *((_DWORD *)PoolWithTag + 4) |= a2;
            *((_QWORD *)PoolWithTag + 7) = v16;
            *((_OWORD *)PoolWithTag + 6) = *(_OWORD *)(a1 + 368);
            *(_OWORD *)(a1 + 368) = 0LL;
            if ( a3 )
            {
              *((_DWORD *)PoolWithTag + 18) = *(_DWORD *)a3;
              v18 = *(unsigned __int8 *)(a3 + 9);
              if ( (_BYTE)v18 )
              {
                *((_WORD *)PoolWithTag + 41) = v18;
                *((_WORD *)PoolWithTag + 40) = v18;
                *((_QWORD *)PoolWithTag + 11) = PoolWithTag + 200;
                memmove(
                  PoolWithTag + 200,
                  (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                  *(unsigned __int8 *)(a3 + 9));
              }
            }
            v19 = *(_QWORD *)(a1 + 112);
            if ( v19 && (v20 = *(_KTHREAD **)(v19 + 152)) != 0LL && !IoIsSystemThread(v20) )
            {
              v21 = *(void **)(*(_QWORD *)(a1 + 112) + 152LL);
              *((_QWORD *)PoolWithTag + 18) = v21;
              ObfReferenceObject(v21);
            }
            else
            {
              *((_QWORD *)PoolWithTag + 18) = 0LL;
            }
            *((_QWORD *)PoolWithTag + 19) = a4;
            if ( v16 != InvalidFileReference )
            {
              v24[0] = 0;
              if ( NtfsConstructFilePath(a1, (UNICODE_STRING *)PoolWithTag + 10, (unsigned int *)&v25, v17, v24) )
              {
                if ( v24[0] )
                {
                  *((_DWORD *)PoolWithTag + 4) |= 0x2000u;
                }
              }
            }
            v22 = *(_QWORD *)(a1 + 384);
            if ( v22 && (v22 & 2) != 0 )
            {
              v23 = v22 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 20), 0, 1) )
              {
                NtfsFreeRepairItem((_QWORD *)v23);
              }
            }
            *(_QWORD *)(a1 + 384) = PoolWithTag;
          }
        }
      }
    }
  }
}
