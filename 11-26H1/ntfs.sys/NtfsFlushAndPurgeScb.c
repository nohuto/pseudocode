/*
 * XREFs of NtfsFlushAndPurgeScb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOpenAttribute
 *     NtfsSetValidDataLengthInfo
 *     NtfsTrimUsnJournal
 *     NtfsZeroRangeInStream
 *     NtOfsFlushAttribute
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseSharedResources
 *     NtfsUnlockSystemFilePages
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsFlushAndPurgeScb(_QWORD *a1, __int64 a2)
{
  bool v4; // r14
  __int64 v5; // rcx
  ULONG Flags; // esi
  _ERESOURCE *v7; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+38h] [rbp-40h] BYREF

  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v4 = (*(_DWORD *)(a1[13] + 4LL) & 0x10000000) != 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    if ( v4 )
    {
      v5 = a2;
      if ( *(_WORD *)a2 != 1794 )
      {
        v5 = *(_QWORD *)(a2 + 184);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL), 1u);
      NtfsReleaseExclusiveFcbList((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
    NtfsPurgeFileRecordCache((__int64)a1);
    *(_DWORD *)(a2 + 512) |= 0x80000u;
    Flags = 0;
    if ( (*(_BYTE *)(a2 + 4) & 0x20) == 0 || (*(_BYTE *)(a2 + 6) & 0x10) == 0 )
    {
      Flags = 4;
    }
    if ( NtfsUnlockSystemFilePages((__int64)a1, (__int64 *)a2, 0, 2) )
    {
      ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 192) + 24LL), 4096);
    }
    CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), 0LL, 0, &IoStatus, Flags);
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
    if ( v4 )
    {
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      if ( *(_WORD *)a2 == 1794 )
      {
        v7 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      }
      else
      {
        v7 = *(_ERESOURCE **)(a2 + 8);
      }
      ExReleaseResourceLite(v7);
    }
  }
  NtfsWriteFileSizes((__int64)a1, a2, 0LL, 1, 1, 0);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  *(_DWORD *)(a2 + 512) &= ~0x80000u;
  return (unsigned int)IoStatus.Status;
}
