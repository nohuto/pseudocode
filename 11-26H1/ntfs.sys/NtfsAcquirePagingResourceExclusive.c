/*
 * XREFs of NtfsAcquirePagingResourceExclusive
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireFileForCcFlush
 *     NtfsAcquireFileForModWrite
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireScbForReadAhead
 *     NtfsAcquireSystemFile
 *     NtfsBypassIoStreamPause
 *     NtfsChangeVolumeSize
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsConsolidateAllFileRecords
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsFileLevelTrim
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsInitializeFileInDirectory
 *     NtfsMarkHandle
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsPerformHotFix
 *     NtfsQueryAllocatedRanges
 *     NtfsRearrangeFile
 *     NtfsRemoveSupersededTarget
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetObjectIdInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetSparse
 *     NtfsShuffleFile
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteRawEncrypted
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFsctlCreateMiniversion
 *     TxfGetBackupFcb
 *     TxfReadVersion
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoCreateAttr
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfSynchronize
 *     TxfTransSetAttrSizes
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rdi
  BOOLEAN v4; // bl
  BOOLEAN result; // al

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 184);
  }
  while ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
       || a1
       && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
       || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2160LL)) )
  {
    if ( v4 )
    {
      return v4;
    }
LABEL_5:
    result = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
    v4 = result;
    if ( !result )
    {
      return result;
    }
  }
  if ( v4 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
    v4 = 0;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 1432LL), Executive, 0, 0, 0LL);
    goto LABEL_5;
  }
  return v4;
}
