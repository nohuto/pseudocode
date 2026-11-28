/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x14014BC40
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsSetSfioReservation @ 0x1400B9268 (NtfsSetSfioReservation.c)
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1400D7868 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14014B8F0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 *     NtfsFlushStreamThroughCache @ 0x1401D1154 (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsQueryRetrievalPointers @ 0x1402372A4 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsSendFileTypeNotification @ 0x1402533A8 (NtfsSendFileTypeNotification.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     TxfMarkObjectAsClfsLog @ 0x140262EDC (TxfMarkObjectAsClfsLog.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsNumberOfRunsInRange @ 0x1400215E0 (NtfsNumberOfRunsInRange.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        LONGLONG a4,
        __int64 a5,
        _QWORD *a6)
{
  unsigned int v7; // edi
  unsigned int v10; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r15
  NTSTATUS Status; // ecx
  NTSTATUS v15; // eax
  ULONG v17[2]; // [rsp+40h] [rbp-78h] BYREF
  LONGLONG v18; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19; // [rsp+50h] [rbp-68h] BYREF
  LONGLONG v20; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v21; // [rsp+60h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-50h] BYREF

  v7 = a3;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v17[0] = 0;
  v10 = 0;
  v18 = a4;
  v11 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0 )
    v18 = 0LL;
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  v12 = v18;
  while ( v12 <= a5 )
  {
    v13 = v12;
    NtfsLookupRealAllocationInternal(a1, a2, v7);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 24) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && IoStatus.Status != -1073741807
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x100ABu);
          Status = IoStatus.Status;
        }
        v15 = FsRtlNormalizeNtstatus(Status, -1073741591);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 400, v19, v17) || !v17[0] )
    {
      v12 = v18;
      break;
    }
    NtfsGetNextNtfsMcbEntry(a2 + 400, &v19, v17[0] - 1, &v18, &v21, &v20);
    v12 = v20 + v18;
    v18 = v12;
    if ( v12 == v13 )
      break;
    v17[1] = ++v10;
    v7 = a3;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x10000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFEFFFF);
    v12 = v18;
  }
  if ( a6 )
    *a6 = v12 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v10;
}
