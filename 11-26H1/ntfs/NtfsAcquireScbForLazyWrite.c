/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1401CF8B8
 * Callers:
 *     NtfsAcquireScbForAsyncLazyWrite @ 0x1400252A0 (NtfsAcquireScbForAsyncLazyWrite.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     UndoPass @ 0x1401CEB7C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2, __int64 a3)
{
  char v3; // di
  unsigned __int64 v4; // rbx
  __int64 v6; // rbp
  unsigned int v7; // eax
  __int64 v8; // rcx
  BOOLEAN v10; // al
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // r14
  struct _ERESOURCE *v19; // rcx

  v3 = 0;
  v4 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 184);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v7 <= 1 || v7 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 192) + 2328LL), a2) )
      return v3;
    if ( NtfsAcquireResourceShared(v8, v4, a2) )
    {
      if ( !*(_DWORD *)(v6 + 8) && (*(_DWORD *)(v4 + 512) & 0x10000) != 0 )
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v4 + 288) + 16LL);
      v18 = *(_QWORD *)(v4 + 16);
      v3 = 1;
      if ( *(_WORD *)v4 == 1794 )
        v19 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
      else
        v19 = *(struct _ERESOURCE **)(v4 + 8);
      ExReleaseResourceLite(v19);
      if ( *(_DWORD *)(v6 + 8) != 6 || !v18 || NtfsAcquirePagingShared(0LL, v4, a2, 0LL) )
        goto LABEL_9;
      v3 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 192) + 2328LL));
    return v3;
  }
  if ( *(_QWORD *)(v4 + 16) )
  {
    if ( (!*(_BYTE *)(v4 + 460) || *(_QWORD *)(v4 + 280))
      && ((*(_DWORD *)(v4 + 200) & 0x10) == 0
       || (v11 = *(_QWORD *)(v6 + 328)) != 0 && *(_QWORD *)(v11 + 24)
       || (*(_DWORD *)(v6 + 4) & 0x20020100) != 0x20000000) )
    {
      if ( !NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
        return v3;
      if ( !*(_BYTE *)(v4 + 460) || *(_QWORD *)(v4 + 280) )
      {
        if ( (*(_DWORD *)(v4 + 200) & 0x10) == 0
          || (v12 = *(_QWORD *)(v4 + 184), (v13 = *(_QWORD *)(v12 + 328)) != 0) && *(_QWORD *)(v13 + 24)
          || (v14 = *(_DWORD *)(v12 + 4), (v14 & 0x20100) != 0)
          || (v14 & 0x20000000) == 0 && ((v14 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v12)) )
        {
          v3 = 1;
LABEL_9:
          if ( !IoGetTopLevelIrp() )
            IoSetTopLevelIrp((PIRP)2);
          return v3;
        }
      }
      NtfsReleasePagingResourcePriv(v12, v4);
    }
    LOBYTE(a3) = a2;
    v3 = NtfsAcquirePagingResourceExclusive(0LL, v4, a3);
    if ( !v3 )
      return v3;
    if ( !*(_BYTE *)(v4 + 460) || *(_QWORD *)(v4 + 280) )
    {
      if ( (*(_DWORD *)(v4 + 200) & 0x10) == 0
        || (v15 = *(_QWORD *)(v4 + 184), (v16 = *(_QWORD *)(v15 + 328)) != 0) && *(_QWORD *)(v16 + 24)
        || (v17 = *(_DWORD *)(v15 + 4), (v17 & 0x20100) != 0)
        || (v17 & 0x20000000) == 0 && ((v17 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v15)) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v4 + 184) + 112LL));
      }
    }
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v4 + 200) & 8) != 0 || (*(_DWORD *)(v4 + 512) & 0x4000) != 0 )
    v10 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  else
    v10 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  v3 = v10;
  if ( v10 )
    goto LABEL_9;
  return v3;
}
