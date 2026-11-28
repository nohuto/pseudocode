/*
 * XREFs of NtfsIterateMft @ 0x1C008D698
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003B504 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsEnumerateUsnData @ 0x1C017B0FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsCleanMftMetadata @ 0x1C018F9AC (NtfsCleanMftMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0193E60 (NtfsRepairQuotaIndex.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0006C70 (NtfsPerformPrefetch.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsIterateMft(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  int v9; // r14d
  unsigned int v10; // r8d
  void *v11; // rcx
  unsigned __int32 v12; // ebx
  int v14; // r8d
  char v15; // [rsp+31h] [rbp-57h]
  int v16; // [rsp+38h] [rbp-50h]

  v15 = 0;
  v16 = 0x40000 - ((*a3 << *(_BYTE *)(a2 + 476)) & 0x3FFFF);
  while ( 1 )
  {
    if ( PsIsThreadTerminating(KeGetCurrentThread()) )
    {
      v12 = -1073741749;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v12;
      v14 = 1508623;
      goto LABEL_33;
    }
    v6 = *(_QWORD *)(a1 + 72);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 68) )
        break;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2176), *(_BYTE *)(a1 + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 1901484);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901484LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      if ( (v7 & 0x10000) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v7 | 0x10000;
        v15 = 1;
      }
      v8 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
      if ( v16 || (v8 & 0x3FFFF) == 0 )
      {
        v10 = 0x40000;
        if ( v16 )
          v10 = v16;
        NtfsPerformPrefetch(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 48) + 264LL), v8, v10);
        v16 = 0;
      }
      v9 = NtfsTryOpenFcb(a1, a2, *(_QWORD *)a3);
      if ( v9 >= 0 )
      {
        v9 = _guard_dispatch_icall_fptr();
        if ( v9 >= 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1508652);
      v9 = -1073741202;
    }
    if ( v15 )
      *(_DWORD *)(a1 + 8) &= ~0x10000u;
    while ( *(_DWORD *)(a1 + 256) )
    {
      v11 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v11 )
      {
        CcUnpinData(v11);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    if ( v9 == -1073741432 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsCheckpointForLogFileFull(a1);
    }
    else
    {
      if ( v9 == -1073741275 )
        v9 = 0;
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v12 = v9;
      if ( v9 < 0 )
        return v12;
      ++*(_QWORD *)a3;
    }
  }
  v12 = -1073741536;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v14 = 1508633;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v14);
  }
  return v12;
}
