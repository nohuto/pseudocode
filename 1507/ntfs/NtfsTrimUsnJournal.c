/*
 * XREFs of NtfsTrimUsnJournal @ 0x1C009A428
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C01E021C (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00FE8E8 (NtfsFreeFcbUsnRecord.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 */

void __fastcall NtfsTrimUsnJournal(__int64 a1, __int64 a2, char a3, char *a4)
{
  __int64 v7; // rdi
  __int64 v8; // r12
  char *v9; // r13
  __int64 v10; // rcx
  __int64 i; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rsi
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rsi
  __int64 v24; // r13
  char v25; // cl
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rbx
  char v32; // cl
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rax
  char v35; // [rsp+28h] [rbp-A0h]
  char v36; // [rsp+41h] [rbp-87h] BYREF
  char v37; // [rsp+42h] [rbp-86h] BYREF
  _QWORD v38[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v39; // [rsp+58h] [rbp-70h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-60h]
  unsigned __int64 v42; // [rsp+70h] [rbp-58h]
  unsigned __int64 v43; // [rsp+78h] [rbp-50h]
  __int64 v44; // [rsp+80h] [rbp-48h]
  unsigned __int64 v46; // [rsp+E8h] [rbp+20h]

  v38[0] = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  v38[1] = v7;
  v8 = *(_QWORD *)(v7 + 1936);
  v36 = 0;
  v9 = &v37;
  if ( a4 )
    v9 = a4;
  *v9 = 1;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireResourceShared(v10, a2, 1u);
  if ( a3 )
  {
    v8 = -*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1);
  }
  else
  {
    for ( i = *(_QWORD *)(v7 + 1912); i + *(_QWORD *)(v7 + 1904) + v8 < *(_QWORD *)(a2 + 32); v8 += i )
      ;
  }
  if ( *(_WORD *)a2 == 1794 )
    v12 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v12 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v12);
  if ( v8 == *(_QWORD *)(v7 + 1936) )
  {
    NtfsReleaseCheckpointSynchronization(a1, v7, 19);
    *v9 = 0;
    return;
  }
  do
  {
    v14 = 0LL;
    v38[0] = 0LL;
    LOBYTE(v13) = 1;
    NtfsAcquireSharedVcb(a1, v7, v13);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 616));
    ExAcquireFastMutex((PFAST_MUTEX)(v7 + 2000));
    v15 = (_QWORD *)(v7 + 1984);
    if ( (_QWORD *)*v15 != v15 )
    {
      v16 = (_QWORD *)*v15;
      v14 = *(v16 - 3);
      if ( *(_QWORD *)(v14 + 256) >= v8 )
      {
        v14 = 0LL;
        v38[0] = 0LL;
      }
      else
      {
        v38[0] = *(v16 - 3);
        ++*(_DWORD *)(v14 + 28);
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(v7 + 2000));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 616));
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(v17, v14, 1u);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
        if ( !*(_QWORD *)(v14 + 104) )
          goto LABEL_28;
        NtfsReleaseFcb(a1, v14);
        NtfsAcquirePagingResourceExclusive(v18, v14, 1u);
        v19 = 0;
        v41 = 0;
        while ( v19 < 2 )
        {
          v20 = *(_QWORD *)(a1 + 8LL * v19 + 40);
          if ( !v20 || v20 == v14 )
          {
            *(_QWORD *)(a1 + 8LL * v19 + 40) = v14;
            break;
          }
          v41 = ++v19;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
LABEL_28:
      if ( (*(_DWORD *)(v14 + 4) & 0x20100) != 0 )
      {
        NtfsFreeFcbUsnRecord(a1, v38);
      }
      else
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v14, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 616));
      --*(_DWORD *)(v14 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 616));
      NtfsTeardownStructures(a1, v14, 0, 0, (__int64)&v36);
      if ( !v36 )
      {
        if ( *(_QWORD *)(v14 + 104) )
          NtfsReleasePagingResourcePriv(v21, v14);
        NtfsReleaseFcb(a1, v14);
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
  }
  while ( v14 );
  NtfsAcquireExclusiveScbEx(a1, a2);
  NtfsReleaseCheckpointSynchronization(a1, v7, 19);
  *v9 = 0;
  v23 = *(_QWORD *)(a2 + 536);
  v39 = v23;
  v46 = *(_QWORD *)(v7 + 1960);
  v42 = v46;
  v24 = *(_QWORD *)(v7 + 1904) + 2LL * *(_QWORD *)(v7 + 1912);
  v44 = v24;
  if ( v23 < v24 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
    v25 = *(_BYTE *)(v7 + 472);
    *(_QWORD *)(v7 + 312) -= v23 >> v25;
    *(_QWORD *)(v7 + 312) += v24 >> v25;
    *(_QWORD *)(a2 + 536) = v24;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  }
  if ( a3 )
  {
    if ( v8 != (-*(_DWORD *)(a2 + 436) & (*(_QWORD *)(a2 + 32) + *(_DWORD *)(a2 + 436) - 1)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2822401);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2822401LL);
    }
    *(_QWORD *)(a2 + 448) = v8;
    *(_QWORD *)(a2 + 32) = v8;
    *(_QWORD *)(a2 + 40) = v8;
    LOBYTE(v22) = 1;
    NtfsWriteFileSizes(a1, a2, 0, v22, 1, 0);
  }
  v26 = ((v8 + *(unsigned int *)(v7 + 464)) >> *(_BYTE *)(v7 + 472)) - 1;
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1936) - *(_QWORD *)(v7 + 1960);
  do
  {
    v27 = NtfsDeleteAllocationForward(a1, v26, v35);
    v28 = v27;
    if ( v27 < v26 )
    {
      v29 = ((v27 + 1) << *(_BYTE *)(v7 + 472)) - *(_QWORD *)(v7 + 1936);
      v38[0] = v29;
      if ( v29 > 0 )
        CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), &FileOffset, v29, 0);
    }
  }
  while ( v28 < v26 );
  NtfsCheckpointCurrentTransaction(a1);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  v30 = *(_QWORD *)(a2 + 456);
  if ( v30 <= v24 )
    v31 = v24 - v30;
  else
    v31 = *(_QWORD *)(v7 + 1912);
  v39 = v31;
  v32 = *(_BYTE *)(v7 + 472);
  *(_QWORD *)(v7 + 312) -= *(__int64 *)(a2 + 536) >> v32;
  *(_QWORD *)(v7 + 312) += v31 >> v32;
  *(_QWORD *)(a2 + 536) = v31;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  FileOffset.QuadPart = *(_QWORD *)(v7 + 1936) - *(_QWORD *)(v7 + 1960);
  NtfsPurgeCacheSection(FileOffset.QuadPart, a2, &FileOffset, v8 - *(_DWORD *)(v7 + 1936), 0);
  v33 = v8 & 0xFFFFFFFFFFC00000uLL;
  v43 = v8 & 0xFFFFFFFFFFC00000uLL;
  if ( (v8 & 0xFFFFFFFFFFC00000uLL) != 0 )
  {
    v33 -= 0x400000LL;
    v43 = v33;
  }
  if ( v33 == *(_QWORD *)(v7 + 1960) )
  {
    v34 = v46;
  }
  else
  {
    NtfsFlushAndPurgeScb(a1, a2);
    *(_QWORD *)(v7 + 1960) = v33;
    v34 = v33;
    v42 = v33;
  }
  *(_QWORD *)(v7 + 1936) = v8;
  if ( v34 != *(_QWORD *)(v7 + 1960) )
    *(_QWORD *)(v7 + 1960) = v34;
  if ( v31 != *(_QWORD *)(a2 + 536) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
    *(_QWORD *)(v7 + 312) += (v31 >> *(_BYTE *)(v7 + 472)) - (v24 >> *(_BYTE *)(v7 + 472));
    *(_QWORD *)(a2 + 536) = v31;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 728));
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  NtfsPurgeFileRecordCache(a1);
}
