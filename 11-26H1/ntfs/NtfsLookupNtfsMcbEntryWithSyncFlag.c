/*
 * XREFs of NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1400D7868 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsGetNextHoleToFill @ 0x14014A250 (NtfsGetNextHoleToFill.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     LookupLcns @ 0x14014C250 (LookupLcns.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 *     NtfsIsRangeAllocated @ 0x1401D2020 (NtfsIsRangeAllocated.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsPrefetchIndex @ 0x140214370 (NtfsPrefetchIndex.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryRetrievalPointers @ 0x1402372A4 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLookupNtfsMcbEntryWithSyncFlag(
        LONGLONG a1,
        __int64 a2,
        LONGLONG *a3,
        LONGLONG *a4,
        PLONGLONG StartingLbn,
        PLONGLONG SectorCountFromStartingLbn,
        __int64 *a7,
        PULONG Index)
{
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  int v13; // r11d
  int v14; // r10d
  __int64 v15; // r8
  unsigned int v16; // ecx
  __int64 v17; // rdi
  unsigned int v18; // esi
  __int64 v19; // rax
  __int64 v20; // r14
  _QWORD *v21; // rcx
  PLONGLONG v22; // rbp
  PLONGLONG v23; // r12
  PULONG v24; // r15
  _WORD *v25; // rbx
  __int64 *v26; // rax
  PSLIST_ENTRY i; // rdx
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 *v31; // rax
  __int64 *v32; // rax
  _WORD *v33; // rax
  PSLIST_ENTRY *v34; // rax
  __int64 v35; // [rsp+40h] [rbp-58h]
  LONGLONG Vbn; // [rsp+A0h] [rbp+8h] BYREF
  LONGLONG v37; // [rsp+A8h] [rbp+10h] BYREF
  PLONGLONG Lbn; // [rsp+B0h] [rbp+18h]
  PLONGLONG SectorCountFromLbn; // [rsp+B8h] [rbp+20h]

  SectorCountFromLbn = a4;
  Lbn = a3;
  Vbn = a1;
  v10 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  v11 = 0;
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD *)(a1 + 12) - 1;
  v14 = v13;
  v35 = v10;
  v15 = v10;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = (v14 + v11) >> 1;
      v17 = 32LL * v16;
      v18 = v16;
      v19 = *(_QWORD *)(v17 + v12);
      if ( v19 <= a2 || !v16 )
        break;
      v14 = v16 - 1;
    }
    if ( *(_QWORD *)(v17 + v12 + 8) >= a2 || v16 == v13 )
      break;
    v11 = v16 + 1;
  }
  v20 = *(_QWORD *)(v17 + v12 + 16);
  if ( v20 && (v21 = *(_QWORD **)(v20 + 32), a2 <= v21[1]) && a2 >= *v21 )
  {
    v22 = StartingLbn;
    v23 = SectorCountFromStartingLbn;
    v24 = Index;
    if ( FsRtlLookupBaseMcbEntry(
           (PBASE_MCB)(v20 + 40),
           a2 - v19,
           Lbn,
           SectorCountFromLbn,
           StartingLbn,
           SectorCountFromStartingLbn,
           Index) )
    {
      v25 = (_WORD *)Vbn;
    }
    else
    {
      if ( Lbn )
        *Lbn = -1LL;
      if ( SectorCountFromLbn )
        *SectorCountFromLbn = *(_QWORD *)(*(_QWORD *)(Vbn + 24) + v17 + 8) - a2 + 1;
      if ( v22 )
        *v22 = -1LL;
      if ( v24 )
        *v24 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v20 + 40));
      v25 = (_WORD *)Vbn;
      if ( v23 )
      {
        *v23 = *(_QWORD *)(*(_QWORD *)(Vbn + 24) + v17 + 8) - *(_QWORD *)(*(_QWORD *)(Vbn + 24) + v17) + 1LL;
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v20 + 40)) )
        {
          Vbn = 0LL;
          v37 = 0LL;
          FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v20 + 40), &Vbn, &v37);
          *v23 += -1 - Vbn;
        }
      }
    }
    v26 = a7;
    if ( a7 )
    {
      *a7 = v20;
      if ( !v18 )
        *v26 = 1LL;
    }
    if ( *(_QWORD *)(v20 + 8)
      && PoolType == PagedPool
      && (__int64)((unsigned int)dword_1400995B0 * (MEMORY[0xFFFFF78000000320] - *(_QWORD *)(v20 + 16))) >= 30000000
      && KeTryToAcquireGuardedMutex(&NtfsMcbMutex) )
    {
      for ( i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
            i;
            i = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue) )
      {
        v33 = (_WORD *)*((_QWORD *)&i[1].Next + 1);
        if ( v33[5] != 1 || (*(_DWORD *)(*(_QWORD *)v33 + 512LL) & 0x400000) != 0 )
        {
          *((_QWORD *)&i->Next + 1) = 0LL;
        }
        else
        {
          i[1].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000320];
          v34 = (PSLIST_ENTRY *)qword_140099128;
          if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
            goto LABEL_26;
          ++NtfsMcbCurrentLevel;
          i->Next = (_SLIST_ENTRY *)&NtfsMcbLruQueue;
          *((_QWORD *)&i->Next + 1) = v34;
          *v34 = i;
          qword_140099128 = (__int64)i;
        }
      }
      if ( v25[5] != 1 )
        goto LABEL_46;
      if ( *(_QWORD *)(v20 + 8) )
      {
        v29 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || (v30 = *(_QWORD **)(v20 + 8), *v30 != v20) )
LABEL_26:
          __fastfail(3u);
        --NtfsMcbCurrentLevel;
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        *(_QWORD *)(v20 + 8) = 0LL;
      }
      if ( v25[5] == 1 && (*(_DWORD *)(*(_QWORD *)v25 + 512LL) & 0x400000) == 0 )
      {
        *(_QWORD *)(v20 + 16) = MEMORY[0xFFFFF78000000320];
        v31 = (__int64 *)qword_140099128;
        if ( *(PVOID **)qword_140099128 != &NtfsMcbLruQueue )
          goto LABEL_26;
        ++NtfsMcbCurrentLevel;
        *(_QWORD *)v20 = &NtfsMcbLruQueue;
        *(_QWORD *)(v20 + 8) = v31;
        *v31 = v20;
        qword_140099128 = v20;
      }
      else
      {
LABEL_46:
        *(_QWORD *)(v20 + 8) = 0LL;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
    ExReleaseAutoExpandPushLockShared(v35, 0LL);
    return 1;
  }
  else
  {
    v32 = a7;
    if ( a7 )
    {
      *a7 = v20;
      if ( !v18 )
        *v32 = 1LL;
    }
    ExReleaseAutoExpandPushLockShared(v15, 0LL);
    return 0;
  }
}
