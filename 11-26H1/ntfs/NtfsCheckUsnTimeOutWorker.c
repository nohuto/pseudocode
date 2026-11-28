/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x14000D8E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseFcbTable @ 0x140202220 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1402073C0 (NtfsAcquireFcbTableShared.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  BOOLEAN v6; // r12
  __int64 v7; // rcx
  char v8; // si
  char v9; // si
  __int64 v10; // rbx
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r8
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF
  char v28; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  LOBYTE(v27) = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v8 = 1;
  v28 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_54;
  if ( v3 )
    *v3 = 1;
  while ( 1 )
  {
    v9 = v8 & 0xF7;
    v28 = v9;
    v10 = 0LL;
    NtfsAcquireFcbTableShared(v7, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v11 = *(_QWORD **)(a2 + 2056);
    v12 = (_QWORD *)*v11;
    if ( (_QWORD *)*v11 != v11 )
      goto LABEL_10;
    v13 = *(_QWORD **)(a2 + 2072);
    if ( (_QWORD *)*v13 != v13 && dword_140099CA4 >= (unsigned int)dword_140099CA8 )
    {
      if ( v12 == v11 )
      {
        v9 |= 8u;
        v28 = v9;
        v12 = (_QWORD *)*v13;
      }
LABEL_10:
      v10 = *(v12 - 1);
      _InterlockedAdd((volatile signed __int32 *)(v10 + 28), 1u);
      v9 |= 4u;
      v28 = v9;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    NtfsReleaseFcbTable(v14, a2);
    if ( !v10 )
      break;
    if ( *(_QWORD *)(v10 + 112) )
    {
      v15 = 0LL;
      if ( *(_WORD *)v10 == 1794 )
      {
        v15 = v10;
      }
      else if ( *(_QWORD *)(v10 + 16) )
      {
        v15 = *(_QWORD *)(v10 + 184);
      }
      do
      {
        if ( (*(_DWORD *)(v15 + 16) & 0x200) == 0
          || a1
          && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 96) + 2160LL)) )
        {
          if ( v6 )
            break;
        }
        else
        {
          if ( v6 )
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v15 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 112), 1u);
      }
      while ( v6 );
      v9 |= 2u;
      v28 = v9;
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1LL);
      v6 = 0;
    }
    else
    {
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1LL);
      if ( *(_QWORD *)(v10 + 112) )
      {
        NtfsReleaseFcbEx(a1, v10, 0);
        LOBYTE(v26) = 1;
        NtfsAcquirePagingResourceExclusive(a1, v10, v26);
        v9 |= 2u;
        v28 = v9;
        NtfsAcquireExclusiveFcb(a1, v10, 0LL, 1LL);
      }
    }
    if ( (*(_DWORD *)(v10 + 4) & 0x20101) == 0
      && ((v9 & 8) != 0 || !*(_DWORD *)(v10 + 20))
      && (v17 = *(_QWORD *)(v10 + 296)) != 0
      && *(_QWORD *)(v17 + 16)
      && *(_DWORD *)(v17 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsPurgeFileRecordCache(a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v22 = *(_QWORD *)(v10 + 296);
      if ( v22 && *(_QWORD *)(v22 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
        v23 = *(_QWORD *)(v10 + 296) + 16LL;
        v24 = *(_QWORD *)v23;
        v25 = *(_QWORD **)(*(_QWORD *)(v10 + 296) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v25 != v23 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        *(_QWORD *)(*(_QWORD *)(v10 + 296) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
      }
    }
    NtfsAcquireFcbTableShared(v16, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    NtfsReleaseFcbTable(v18, a2);
    v8 = v9 & 0xFB;
    v28 = v8;
    NtfsTeardownStructures(a1, v10, (__int64)&v27);
    if ( !(_BYTE)v27 )
    {
      if ( *(_QWORD *)(v10 + 112) )
      {
        v19 = v10;
        if ( *(_WORD *)v10 != 1794 )
          v19 = *(_QWORD *)(v10 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
        v8 &= ~2u;
        v28 = v8;
      }
      NtfsReleaseFcbEx(a1, v10, 0);
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
  v20 = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = *(_QWORD *)(a2 + 2048);
  *(_QWORD *)(a2 + 2048) = v20;
  if ( dword_140099CA4 >= (unsigned int)dword_140099CA8 )
  {
    v21 = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
    *(_QWORD *)(a2 + 2064) = v21;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
LABEL_54:
  NtfsPurgeFileRecordCache(a1);
  NtfsReleaseVcb(a1, a2);
}
