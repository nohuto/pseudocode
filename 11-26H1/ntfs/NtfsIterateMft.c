/*
 * XREFs of NtfsIterateMft @ 0x14014D570
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1400DFFD0 (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1402881EC (NtfsLookupStreamFromCluster.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 (__fastcall *a5)(__int64, _QWORD, __int64),
        __int64 a6)
{
  char v9; // r12
  __int64 v10; // rax
  BOOLEAN v11; // di
  int i; // eax
  unsigned int v13; // eax
  void *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // esi
  unsigned int v18; // r8d
  int j; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  int v23; // [rsp+C8h] [rbp+18h]

  v9 = 0;
  v23 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    v10 = *(_QWORD *)(a1 + 112);
    if ( v10 && *(_BYTE *)(v10 + 68) )
    {
      v17 = -1073741536;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x17063Cu);
      return (unsigned int)v17;
    }
    v11 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
    for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
    {
      v13 = i - 1;
      *(_DWORD *)(a1 + 296) = v13;
      v14 = *(void **)(a1 + 16LL * v13 + 312);
      if ( v14 )
      {
        CcUnpinData(v14);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v11) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1901753LL);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( (v15 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v15 | 0x10000;
        v9 = 1;
      }
      v16 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v23 || (v16 & 0x3FFFF) == 0 )
      {
        v18 = 0x40000;
        if ( v23 )
          v18 = v23;
        NtfsPerformPrefetch(*(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 280LL), v16, v18);
        v23 = 0;
      }
      v17 = NtfsTryOpenFcb(a1, *a3);
      if ( v17 >= 0 )
      {
        v17 = a5(a1, 0LL, a6);
        if ( v17 >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x17064Fu);
      v17 = -1073741202;
    }
    if ( v9 )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    for ( j = *(_DWORD *)(a1 + 296); j; j = *(_DWORD *)(a1 + 296) )
    {
      v20 = j - 1;
      *(_DWORD *)(a1 + 296) = v20;
      v21 = *(void **)(a1 + 16LL * v20 + 312);
      if ( v21 )
      {
        CcUnpinData(v21);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    NtfsReleaseVcb(a1, a2);
    if ( v17 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      if ( v17 == -1073741275 )
      {
        v17 = 0;
      }
      else if ( v17 < 0 )
      {
        goto LABEL_36;
      }
      ++*a3;
LABEL_36:
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      if ( v17 < 0 )
        return (unsigned int)v17;
    }
  }
  v17 = -1073741749;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x170632u);
  return (unsigned int)v17;
}
