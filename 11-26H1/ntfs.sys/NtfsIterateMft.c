/*
 * XREFs of NtfsIterateMft
 * Callers:
 *     NtfsCleanMftMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnSpecial
 *     NtfsEnumerateUsnData
 *     NtfsFindFilesOwnedBySid
 *     NtfsLookupStreamFromCluster
 *     NtfsQueryFileLayout
 *     NtfsRepairQuotaIndex
 *     NtfsRepairStorageReserve
 * Callees:
 *     _guard_dispatch_icall
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPerformPrefetch
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 */

__int64 __fastcall NtfsIterateMft(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char a4,
        __int64 (__fastcall *a5)(__int64, _QWORD, __int64),
        __int64 a6)
{
  char v9; // r13
  char v10; // r12
  __int64 v11; // rax
  BOOLEAN v12; // di
  int i; // eax
  unsigned int v14; // eax
  void *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // esi
  unsigned int v19; // r8d
  int j; // eax
  unsigned int v21; // eax
  void *v22; // rcx
  int v24[2]; // [rsp+70h] [rbp-40h] BYREF
  int v25; // [rsp+C8h] [rbp+18h]

  *(_QWORD *)v24 = 0LL;
  v9 = 0;
  v10 = 0;
  v25 = 0x40000 - ((*(_DWORD *)a3 << *(_BYTE *)(a2 + 492)) & 0x3FFFF);
  while ( !PsIsThreadTerminating(KeGetCurrentThread()) )
  {
    v11 = *(_QWORD *)(a1 + 112);
    if ( v11 && *(_BYTE *)(v11 + 68) )
    {
      v18 = -1073741536;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x17063Cu);
      }
      return (unsigned int)v18;
    }
    v12 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
    for ( i = *(_DWORD *)(a1 + 296); i; i = *(_DWORD *)(a1 + 296) )
    {
      v14 = i - 1;
      *(_DWORD *)(a1 + 296) = v14;
      v15 = *(void **)(a1 + 16LL * v14 + 312);
      if ( v15 )
      {
        CcUnpinData(v15);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v12) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v16 = *(_DWORD *)(a1 + 12);
      if ( (v16 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v16 | 0x10000;
        v10 = 1;
      }
      v17 = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
      if ( v25 || (v17 & 0x3FFFF) == 0 )
      {
        v19 = 0x40000;
        if ( v25 )
        {
          v19 = v25;
        }
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 280LL), v17, v19);
        v25 = 0;
      }
      v18 = NtfsTryOpenFcb(a1, a2, a4, (__int64 *)v24, *a3);
      if ( v18 >= 0 )
      {
        v9 = 1;
        v18 = a5(a1, *(_QWORD *)v24, a6);
        if ( v18 >= 0 )
        {
          NtfsCheckpointCurrentTransaction(a1);
        }
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x17064Fu);
      }
      v18 = -1073741202;
    }
    if ( v10 )
    {
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    }
    if ( *(_QWORD *)v24 )
    {
      if ( v9 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v24 + 28LL));
        ExReleasePushLockEx(a2 + 656, 0LL);
        v9 = 0;
        if ( (*(_DWORD *)(*(_QWORD *)v24 + 4LL) & 0x100) == 0 )
        {
          NtfsTeardownStructures(a1, *(__int64 *)v24, 0LL, 0, 0LL);
        }
      }
      *(_QWORD *)v24 = 0LL;
    }
    for ( j = *(_DWORD *)(a1 + 296); j; j = *(_DWORD *)(a1 + 296) )
    {
      v21 = j - 1;
      *(_DWORD *)(a1 + 296) = v21;
      v22 = *(void **)(a1 + 16LL * v21 + 312);
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
    NtfsReleaseVcb(a1, a2);
    if ( v18 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      if ( v18 == -1073741275 )
      {
        v18 = 0;
      }
      else if ( v18 < 0 )
      {
        goto LABEL_37;
      }
      ++*a3;
LABEL_37:
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      if ( v18 < 0 )
      {
        return (unsigned int)v18;
      }
    }
  }
  v18 = -1073741749;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000004B, 0x170632u);
  }
  return (unsigned int)v18;
}
