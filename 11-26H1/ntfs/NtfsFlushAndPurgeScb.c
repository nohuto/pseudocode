/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x140210F24
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     NtOfsFlushAttribute @ 0x140210010 (NtOfsFlushAttribute.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsSetValidDataLengthInfo @ 0x140290D94 (NtfsSetValidDataLengthInfo.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001CDC0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // r14
  __int64 v5; // rcx
  ULONG Flags; // esi
  struct _ERESOURCE *v7; // rcx
  int v9; // [rsp+30h] [rbp-48h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-40h] BYREF

  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      v5 = a2;
      if ( *(_WORD *)a2 != 1794 )
        v5 = *(_QWORD *)(a2 + 184);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), 1u);
      NtfsReleaseExclusiveFcbList(a1);
      NtfsReleaseSharedResources(a1);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 512) |= 0x80000u;
    Flags = 0;
    v9 = 0;
    if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 || (*(_BYTE *)(a2 + 6) & 0x10) == 0 )
    {
      Flags = 4;
      v9 = 4;
    }
    if ( NtfsUnlockSystemFilePages(a1, (__int64 *)a2, 0, 2) )
      ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 192) + 24LL), 4096);
    CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus, Flags);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
        v7 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v7 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v7);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0, v9);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 512) &= ~0x80000u;
  return (unsigned int)IoStatus.Status;
}
