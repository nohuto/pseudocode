/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1400346A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( (!*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280))
    && ((*(_DWORD *)(v3 + 200) & 0x10) == 0
     || (v7 = *(_QWORD *)(v3 + 184), (v8 = *(_QWORD *)(v7 + 328)) != 0) && *(_QWORD *)(v8 + 24)
     || (*(_DWORD *)(v7 + 4) & 0x20020100) != 0x20000000) )
  {
    if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(0LL, v3, 0LL) )
      goto LABEL_11;
    if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
    {
      if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
        || (v11 = *(_QWORD *)(v3 + 184), (v12 = *(_QWORD *)(v11 + 328)) != 0) && *(_QWORD *)(v12 + 24)
        || (v13 = *(_DWORD *)(v11 + 4), (v13 & 0x20100) != 0)
        || (v13 & 0x20000000) == 0 && ((v13 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v11)) )
      {
        v4 = 1;
        goto LABEL_24;
      }
    }
    NtfsReleasePagingResourcePriv(v11, v3);
    v4 = NtfsAcquirePagingResourceExclusive(0LL, v3, 0LL);
  }
  else
  {
    v9 = 0LL;
    if ( *(_WORD *)v3 == 1794 )
    {
      v9 = v3;
    }
    else if ( *(_QWORD *)(v3 + 16) )
    {
      v9 = *(_QWORD *)(v3 + 184);
    }
    while ( (*(_DWORD *)(v9 + 16) & 0x200) == 0
         || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
    {
      if ( v4 )
        goto LABEL_39;
      v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 0);
      if ( !v4 )
        goto LABEL_10;
    }
    if ( !v4 )
      goto LABEL_11;
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
    v4 = 0;
  }
LABEL_10:
  if ( !v4 )
  {
LABEL_11:
    *a3 = 0LL;
    return v4 == 0 ? 0xC00000D8 : 0;
  }
LABEL_39:
  if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
  {
    if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
      || (v16 = *(_QWORD *)(v3 + 184), (v17 = *(_QWORD *)(v16 + 328)) != 0) && *(_QWORD *)(v17 + 24)
      || (v18 = *(_DWORD *)(v16 + 4), (v18 & 0x20100) != 0)
      || (v18 & 0x20000000) == 0 && ((v18 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v16)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 184) + 112LL));
    }
  }
LABEL_24:
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 112LL);
  if ( !*(_BYTE *)(v3 + 460) )
    return v4 == 0 ? 0xC00000D8 : 0;
  if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 120, v3 + 160) )
  {
    NtfsReleasePagingResourcePriv(v14, v3);
    v4 = 0;
    goto LABEL_11;
  }
  v15 = *a2;
  if ( *a2 > *(_QWORD *)(v3 + 464)
    && v15 < *(_QWORD *)(v3 + 32)
    && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 200) & 0x40000) == 0) )
  {
    NtfsReleasePagingResourcePriv(v15, v3);
    v4 = 0;
    *a3 = 0LL;
  }
  FsRtlReleaseHeaderMutex(v3 + 120, v3 + 160);
  return v4 == 0 ? 0xC00000D8 : 0;
}
