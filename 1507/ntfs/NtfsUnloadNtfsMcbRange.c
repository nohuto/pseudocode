/*
 * XREFs of NtfsUnloadNtfsMcbRange @ 0x1C0002F5C
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0004C9C (NtfsEnchainNewMcbs.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C0006568 (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCollapseRanges @ 0x1C0039BC0 (NtfsCollapseRanges.c)
 */

void __fastcall NtfsUnloadNtfsMcbRange(__int64 a1, LONGLONG a2, LONGLONG a3, char a4, char a5)
{
  LONGLONG v7; // rsi
  __int64 v9; // rdi
  unsigned int v10; // r15d
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int i; // esi
  __int64 v16; // rcx
  __int64 v17; // rax
  char *v18; // r14
  __int64 v19; // rcx
  void **v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rdx

  v7 = a2;
  if ( !a5 )
    ExAcquireAutoExpandPushLockExclusive(a1 + 32, 0LL);
  if ( v7 >= 0 && a3 >= v7 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967291LL, 3933739LL);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)a1 + 184LL), 0x10000u);
      v7 = a2;
    }
    v9 = (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
    v10 = NtfsMcbLookupArrayIndex(a1, a3);
    if ( *(_DWORD *)(a1 + 8) == 1 )
    {
      if ( !(_DWORD)v9 && *(_DWORD *)(a1 + 12) == 1 || a4 && v7 != *(_QWORD *)(32 * v9 + *(_QWORD *)(a1 + 24)) )
      {
        v11 = v7 & -(__int64)(a4 != 0);
        v12 = 32 * v9;
        v13 = *(_QWORD *)(a1 + 24);
        v14 = *(_QWORD *)(32 * v9 + v13 + 16);
        if ( v14 )
          FsRtlTruncateBaseMcb((PBASE_MCB)(v14 + 32), v11 - *(_QWORD *)(v12 + v13));
        *(_QWORD *)(v12 + *(_QWORD *)(a1 + 24) + 8) = v11 - 1;
        LODWORD(v9) = v9 + 1;
      }
      for ( i = v9; i <= v10; ++i )
      {
        v16 = 32LL * i;
        v17 = *(_QWORD *)(a1 + 24);
        v18 = *(char **)(v16 + v17 + 16);
        *(_QWORD *)(v16 + v17 + 16) = 0LL;
        if ( v18 )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs(v19);
          v20 = (void **)*((_QWORD *)v18 + 1);
          if ( v20 )
          {
            v21 = *(_QWORD **)v18;
            if ( *(char **)(*(_QWORD *)v18 + 8LL) != v18 || *v20 != v18 )
              __fastfail(3u);
            *v20 = v21;
            v21[1] = v20;
            *((_QWORD *)v18 + 1) = 0LL;
            --NtfsMcbCurrentLevel;
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v18 + 32));
          if ( *(_DWORD *)(a1 + 16) != 1 )
            ExFreePoolWithTag(v18, 0);
        }
      }
      if ( (_DWORD)v9 && !*(_QWORD *)(32LL * (unsigned int)(v9 - 1) + *(_QWORD *)(a1 + 24) + 16) )
        LODWORD(v9) = v9 - 1;
      if ( v10 != *(_DWORD *)(a1 + 12) - 1 && !*(_QWORD *)(32LL * (v10 + 1) + *(_QWORD *)(a1 + 24) + 16) )
        ++v10;
      if ( (unsigned int)v9 < v10 )
        NtfsCollapseRanges(a1, (unsigned int)v9, v10);
    }
    else
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
      if ( v22 )
        FsRtlTruncateBaseMcb((PBASE_MCB)(v22 + 32), v7);
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) = v7 - 1;
    }
    v23 = *(_DWORD *)(a1 + 12);
    v24 = *(_QWORD *)(a1 + 24);
    while ( !*(_QWORD *)(32LL * (unsigned int)--v23 + v24 + 16) )
    {
      if ( !v23 )
      {
        *(_QWORD *)(v24 + 8) = -1LL;
        break;
      }
    }
    *(_DWORD *)(a1 + 12) = v23 + 1;
  }
  if ( !a5 )
    ExReleaseAutoExpandPushLockExclusive(a1 + 32, 0LL);
}
