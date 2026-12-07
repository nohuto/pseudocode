/*
 * XREFs of NtfsAcquireScbForLazyWrite
 * Callers:
 *     NtfsAcquireScbForAsyncLazyWrite
 *     NtfsCheckpointVolume
 *     NtfsCloseAttributesFromRestart
 *     UndoPass
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsGetPurgeKernelEAState
 *     NtfsReleasePagingResourcePriv
 */

BOOLEAN __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  BOOLEAN v2; // di
  unsigned __int64 v3; // rbx
  __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rcx
  BOOLEAN v9; // al
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // r14
  _ERESOURCE *v18; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 184);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 192) + 2328LL), a2) )
    {
      return v2;
    }
    if ( NtfsAcquireResourceShared(v7, v3, a2) )
    {
      if ( !*(_DWORD *)(v5 + 8) && (*(_DWORD *)(v3 + 512) & 0x10000) != 0 )
      {
        CcGetCachedDirtyPageCountForFile(*(_QWORD *)(v3 + 288) + 16LL);
      }
      v17 = *(_QWORD *)(v3 + 16);
      v2 = 1;
      if ( *(_WORD *)v3 == 1794 )
      {
        v18 = (_ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      }
      else
      {
        v18 = *(_ERESOURCE **)(v3 + 8);
      }
      ExReleaseResourceLite(v18);
      if ( *(_DWORD *)(v5 + 8) != 6 || !v17 || NtfsAcquirePagingShared(0LL, v3, a2, 0LL) )
      {
        goto LABEL_9;
      }
      v2 = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 192) + 2328LL));
    return v2;
  }
  if ( *(_QWORD *)(v3 + 16) )
  {
    if ( (!*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280))
      && ((*(_DWORD *)(v3 + 200) & 0x10) == 0
       || (v10 = *(_QWORD *)(v5 + 328)) != 0 && *(_QWORD *)(v10 + 24)
       || (*(_DWORD *)(v5 + 4) & 0x20020100) != 0x20000000) )
    {
      if ( !NtfsAcquirePagingShared(0LL, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2, 0LL) )
      {
        return v2;
      }
      if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
      {
        if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
          || (v11 = *(_QWORD *)(v3 + 184), (v12 = *(_QWORD *)(v11 + 328)) != 0) && *(_QWORD *)(v12 + 24)
          || (v13 = *(_DWORD *)(v11 + 4), (v13 & 0x20100) != 0)
          || (v13 & 0x20000000) == 0 && ((v13 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v11)) )
        {
          v2 = 1;
LABEL_9:
          if ( !IoGetTopLevelIrp() )
          {
            IoSetTopLevelIrp((PIRP)2);
          }
          return v2;
        }
      }
      NtfsReleasePagingResourcePriv(v11, v3);
    }
    v2 = NtfsAcquirePagingResourceExclusive(0LL, v3, a2);
    if ( !v2 )
    {
      return v2;
    }
    if ( !*(_BYTE *)(v3 + 460) || *(_QWORD *)(v3 + 280) )
    {
      if ( (*(_DWORD *)(v3 + 200) & 0x10) == 0
        || (v14 = *(_QWORD *)(v3 + 184), (v15 = *(_QWORD *)(v14 + 328)) != 0) && *(_QWORD *)(v15 + 24)
        || (v16 = *(_DWORD *)(v14 + 4), (v16 & 0x20100) != 0)
        || (v16 & 0x20000000) == 0 && ((v16 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v14)) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 184) + 112LL));
      }
    }
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v3 + 200) & 8) != 0 || (*(_DWORD *)(v3 + 512) & 0x4000) != 0 )
  {
    v9 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  }
  else
  {
    v9 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
  }
  v2 = v9;
  if ( v9 )
  {
    goto LABEL_9;
  }
  return v2;
}
