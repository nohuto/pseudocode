/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrefetchIndex @ 0x1C001E3AC (NtfsPrefetchIndex.c)
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003592C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C008C63C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsCountClustersToFill @ 0x1C00B6244 (NtfsCountClustersToFill.c)
 *     NtfsGetNextHoleToFill @ 0x1C00B636C (NtfsGetNextHoleToFill.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsIsRangeAllocated @ 0x1C01010A0 (NtfsIsRangeAllocated.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     RedoPass @ 0x1C0196F34 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        __int64 a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rdx
  int v13; // r10d
  __int64 v14; // r15
  unsigned int v15; // edi
  __int64 v16; // rax
  __int64 v17; // rsi
  __int64 v18; // rbx
  _QWORD *v19; // rax
  PULONG v20; // r12
  PLONGLONG v21; // r13
  __int64 *v22; // rax
  PSLIST_ENTRY i; // rax
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  int v27; // edx
  PVOID **v28; // rax
  __int64 *v30; // rax
  PLONGLONG v31; // rbp
  _SLIST_ENTRY *Next; // rcx
  PVOID **v33; // rcx
  LONGLONG Vbn; // [rsp+90h] [rbp+8h] BYREF
  LONGLONG v35; // [rsp+98h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+A0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+A8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD *)(a1 + 12) - 1;
  v14 = v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = (v13 + v11) >> 1;
      v16 = 32LL * v15;
      if ( *(_QWORD *)(v16 + v12) <= a2 || !v15 )
        break;
      v13 = v15 - 1;
    }
    if ( *(_QWORD *)(v16 + v12 + 8) >= a2 || v15 == *(_DWORD *)(a1 + 12) - 1 )
      break;
    v11 = v15 + 1;
  }
  v17 = 32LL * v15;
  v18 = *(_QWORD *)(v12 + v17 + 16);
  if ( v18 && (v19 = *(_QWORD **)(v18 + 24), a2 <= v19[1]) && a2 >= *v19 )
  {
    v20 = Index;
    v21 = StartingLbn;
    if ( !FsRtlLookupBaseMcbEntry(
            (PBASE_MCB)(v18 + 32),
            a2 - *(_QWORD *)(v12 + 32LL * v15),
            Lbn,
            SectorCountFromLbn,
            StartingLbn,
            SectorCountFromStartingLbn,
            Index) )
    {
      if ( Lbn )
        *Lbn = -1LL;
      if ( SectorCountFromLbn )
        *SectorCountFromLbn = *(_QWORD *)(*(_QWORD *)(a1 + 24) + v17 + 8) - a2 + 1;
      if ( v21 )
        *v21 = -1LL;
      if ( v20 )
        *v20 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 32));
      v31 = SectorCountFromStartingLbn;
      if ( SectorCountFromStartingLbn )
      {
        *SectorCountFromStartingLbn = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v15 + 8)
                                    - *(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL * v15)
                                    + 1LL;
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v18 + 32)) )
        {
          FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v18 + 32), &Vbn, &v35);
          *v31 += -1 - Vbn;
        }
      }
    }
    v22 = a7;
    if ( a7 )
    {
      *a7 = v18;
      if ( !v15 )
        *v22 = 1LL;
    }
    if ( *(_QWORD *)(v18 + 8) && KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
    {
      for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            i;
            i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
      {
        Next = i[1].Next;
        if ( *((_DWORD *)&Next->Next + 2) != 1 || ((__int64)Next->Next[31].Next & 0x400000) != 0 )
        {
          *((_QWORD *)&i->Next + 1) = 0LL;
        }
        else
        {
          v33 = (PVOID **)qword_1C00708E8;
          i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
          *((_QWORD *)&i->Next + 1) = v33;
          if ( *v33 != &NtfsMcbLruQueue )
            __fastfail(3u);
          ++NtfsMcbCurrentLevel;
          *v33 = (PVOID *)&i->Next;
          qword_1C00708E8 = (__int64)i;
        }
      }
      v24 = *(_QWORD **)(v18 + 8);
      if ( v24 )
      {
        v25 = *(_QWORD *)v18;
        if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || *v24 != v18 )
          __fastfail(3u);
        v26 = NtfsMcbCurrentLevel;
        *v24 = v25;
        v27 = v26 - 1;
        *(_QWORD *)(v25 + 8) = v24;
        NtfsMcbCurrentLevel = v27;
        *(_QWORD *)(v18 + 8) = 0LL;
      }
      else
      {
        v27 = NtfsMcbCurrentLevel;
      }
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *(_QWORD *)(v18 + 8) = 0LL;
      }
      else
      {
        v28 = (PVOID **)qword_1C00708E8;
        *(_QWORD *)v18 = &NtfsMcbLruQueue;
        *(_QWORD *)(v18 + 8) = v28;
        if ( *v28 != &NtfsMcbLruQueue )
          __fastfail(3u);
        *v28 = (PVOID *)v18;
        NtfsMcbCurrentLevel = v27 + 1;
        qword_1C00708E8 = v18;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 1;
  }
  else
  {
    v30 = a7;
    if ( a7 )
    {
      *a7 = v18;
      if ( !v15 )
        *v30 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v14, 0LL);
    return 0;
  }
}
