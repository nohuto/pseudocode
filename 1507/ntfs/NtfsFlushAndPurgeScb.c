/*
 * XREFs of NtfsFlushAndPurgeScb @ 0x1C00D9F08
 * Callers:
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0103AC0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtOfsFlushAttribute @ 0x1C01E1200 (NtOfsFlushAttribute.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C000FDF4 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFlushAndPurgeScb(__int64 a1, __int64 a2)
{
  bool v4; // si
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx
  _IO_STATUS_BLOCK v11[2]; // [rsp+30h] [rbp-28h] BYREF

  v11[0].Pointer = 0LL;
  v11[0].Information = 0LL;
  v4 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction(a1);
    if ( v4 )
    {
      NtfsAcquireResourceExclusive(v5, a2, 1u);
      NtfsReleaseExclusiveFcbList(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1, v6, v7);
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a2 + 496) |= 0x80000u;
    NtfsCoherencyFlushAndPurgeCache(v8, a2, 0LL, 0, v11, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v11[0].0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2);
      if ( *(_WORD *)a2 == 1794 )
        v9 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
      else
        v9 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v9);
    }
  }
  NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction(a1);
  *(_DWORD *)(a2 + 496) &= ~0x80000u;
  return (unsigned int)v11[0].Status;
}
