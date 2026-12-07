/*
 * XREFs of NtfsPreloadAllocationInternal
 * Callers:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsChangeVolumeSize
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFlushStreamThroughCache
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetRetrievalPointers
 *     NtfsInitializeSecurity
 *     NtfsMergeFileRecords2
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsPrepareComplexBuffers
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryFileRegionsAlignment
 *     NtfsQueryRetrievalPointers
 *     NtfsReadRawEncrypted
 *     NtfsReallocateRange
 *     NtfsRenameAttributePriv
 *     NtfsRepairCopiesInternal
 *     NtfsReserveClusters
 *     NtfsRestoreScbSnapshots
 *     NtfsScrubDataInternal
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetEndOfFileInfo
 *     NtfsSetSfioReservation
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsWriteRawEncrypted
 *     TxfInitializeTopsStream
 *     TxfMarkObjectAsClfsLog
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireSharedFcb
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupRealAllocationInternal
 *     NtfsNumberOfRunsInRange
 *     NtfsPurgeCacheSection
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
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
  {
    v18 = 0LL;
  }
  NtfsAcquireSharedFcb(a1, v11, a2, 0);
  v12 = v18;
  while ( v12 <= a5 )
  {
    v13 = v12;
    NtfsLookupRealAllocationInternal(a1, a2, v7, v12, &v21, &v20, &v19, v17);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 24) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != STATUS_CANT_WAIT
          && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
          && IoStatus.Status != STATUS_END_OF_FILE
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 0x100ABu);
          Status = IoStatus.Status;
        }
        v15 = FsRtlNormalizeNtstatus(Status, STATUS_UNEXPECTED_IO_ERROR);
        ExRaiseStatus(v15);
      }
      NtfsPurgeCacheSection(a1, (__int64 *)a2, 0LL, 0, 0);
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
    {
      break;
    }
    v17[1] = ++v10;
    v7 = a3;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( (*(_DWORD *)(a2 + 200) & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a2 + 200), 0xFFFEFFFF);
    }
    v12 = v18;
  }
  if ( a6 )
  {
    *a6 = v12 - 1;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v10;
}
