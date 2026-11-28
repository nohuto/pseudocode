/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C009CE70
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C01975E4 (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  unsigned __int64 v2; // rbx
  char v4; // di
  unsigned __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  BOOLEAN v11; // al
  __int64 v12; // rcx
  bool v13; // r14
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx

  v2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v4 = 0;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v2 + 176) + 2280LL), a2) )
      return v4;
    if ( NtfsAcquireResourceShared(v12, v2, a2) )
    {
      v4 = 1;
      v13 = *(_QWORD *)(v2 + 16) != 0LL;
      if ( *(_WORD *)v2 == 1794 )
        v14 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 96) + 64LL);
      else
        v14 = *(struct _ERESOURCE **)(v2 + 8);
      ExReleaseResourceLite(v14);
      if ( *(_DWORD *)(v5 + 8) == 6 && v13 && !NtfsAcquirePagingResourceShared(v15, v2, a2) )
      {
        v4 = 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 176) + 2280LL));
        return v4;
      }
      goto LABEL_39;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v2 + 176) + 2280LL));
    goto LABEL_38;
  }
  if ( !*(_QWORD *)(v2 + 16) )
  {
    if ( (*(_DWORD *)(v2 + 184) & 8) != 0 || (*(_DWORD *)(v2 + 496) & 0x4000) != 0 )
      v11 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v11 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    goto LABEL_26;
  }
  if ( *(_BYTE *)(v2 + 444)
    || (*(_DWORD *)(v2 + 184) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v5 + 296)) == 0 || !*(_QWORD *)(v7 + 24))
    && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
  {
LABEL_22:
    v11 = NtfsAcquirePagingResourceExclusive(a1, v2, a2);
LABEL_26:
    v4 = v11;
LABEL_38:
    if ( !v4 )
      return v4;
    goto LABEL_39;
  }
  if ( *(_WORD *)v2 == 1794 )
    v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 104), a2) )
  {
    if ( !*(_BYTE *)(v2 + 444) )
    {
      if ( (*(_DWORD *)(v2 + 184) & 0x10) == 0
        || (v8 = *(_QWORD *)(v2 + 168), (v9 = *(_QWORD *)(v8 + 296)) != 0) && *(_QWORD *)(v9 + 24)
        || (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) != 0)
        || (v10 & 0x20000000) == 0 && ((v10 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v8)) )
      {
        v4 = 1;
LABEL_39:
        if ( !IoGetTopLevelIrp() )
          IoSetTopLevelIrp((PIRP)2);
        return v4;
      }
    }
    NtfsReleasePagingResourcePriv(v8, v2);
    goto LABEL_22;
  }
  return v4;
}
