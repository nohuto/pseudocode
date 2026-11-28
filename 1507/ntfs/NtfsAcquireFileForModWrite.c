/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C001DD70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001DF00 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !*(_BYTE *)(v3 + 444) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (a1 = *(_QWORD *)(v3 + 168), (v7 = *(_QWORD *)(a1 + 296)) != 0) && *(_QWORD *)(v7 + 24)
      || (*(_DWORD *)(a1 + 4) & 0x20020100) != 0x20000000 )
    {
      if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(a1, v3, 0LL) )
      {
LABEL_27:
        *a3 = 0LL;
        return v4 == 0 ? 0xC00000D8 : 0;
      }
      if ( !*(_BYTE *)(v3 + 444) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
          || (v8 = *(_QWORD *)(v3 + 168), (v9 = *(_QWORD *)(v8 + 296)) != 0) && *(_QWORD *)(v9 + 24)
          || (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) != 0)
          || (v10 & 0x20000000) == 0 && ((v10 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          v4 = 1;
          goto LABEL_18;
        }
      }
      NtfsReleasePagingResourcePriv(v8, v3);
    }
  }
  v4 = NtfsAcquirePagingResourceExclusive(a1, v3, 0);
  if ( !v4 )
    goto LABEL_27;
LABEL_18:
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 104LL);
  if ( !*(_BYTE *)(v3 + 444) )
    return v4 == 0 ? 0xC00000D8 : 0;
  if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 104) )
  {
    NtfsReleasePagingResourcePriv(v11, v3);
    v4 = 0;
    goto LABEL_27;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
  if ( *a2 > *(_QWORD *)(v3 + 448)
    && *a2 < *(_QWORD *)(v3 + 32)
    && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) == 0) )
  {
    NtfsReleasePagingResourcePriv(v11, v3);
    v4 = 0;
    *a3 = 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
  FsRtlReleaseHeaderMutex(v3 + 104);
  return v4 == 0 ? 0xC00000D8 : 0;
}
