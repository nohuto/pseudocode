/*
 * XREFs of NtfsPreloadAllocation @ 0x1C00BCE5C
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0126C7C (TxfMarkObjectAsClfsLog.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C012ADD0 (NtfsSendFileTypeNotification.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsSetSfioReservation @ 0x1C01741E4 (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0185E48 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsNumberOfRunsInRange @ 0x1C00068C4 (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006970 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPreloadAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r13
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  ULONG v14; // [rsp+44h] [rbp-84h] BYREF
  int v15; // [rsp+48h] [rbp-80h]
  int v16[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG v19; // [rsp+68h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-58h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h]

  v5 = a3;
  v8 = 0;
  v15 = 0;
  *(_QWORD *)v16 = a3;
  v9 = *(_QWORD *)(a2 + 168);
  if ( (*(_BYTE *)(v9 + 4) & 2) != 0 )
    a3 = 0LL;
  *(_QWORD *)v16 = a3;
  NtfsAcquireSharedFcb(a1, v9, a2, 0);
  while ( *(__int64 *)v16 <= a4 )
  {
    v10 = *(_QWORD *)v16;
    v21 = *(_QWORD *)v16;
    NtfsLookupRealAllocation(a1, a2, *(__int64 *)v16, &v19, &SectorCountFromLbn, &v17, &v14);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x100) != 0 )
    {
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 16) = IoStatus.Status;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 65720);
        v12 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
        ExRaiseStatus(v12);
      }
      NtfsPurgeCacheSection(v11, a2, 0LL, 0, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v17, &v14) )
      break;
    if ( !v14 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v17, v14 - 1, (LONGLONG *)v16, &v19, &SectorCountFromLbn);
    *(_QWORD *)v16 += SectorCountFromLbn;
    if ( *(_QWORD *)v16 == v10 )
      break;
    v15 = ++v8;
  }
  if ( !v5 && a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
    v8 = v15;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return v8;
}
