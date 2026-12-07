/*
 * XREFs of NtfsAcquireFileForCcFlush
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsCleanCheckpoint
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetTopLevelContextEx
 *     NtfsReleasePagingResourcePriv
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  ULONG_PTR TopLevelContext; // rax
  ULONG_PTR v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  bool v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v14 = 0;
  if ( !*(_QWORD *)(v1 + 16) )
  {
    return 0LL;
  }
  TopLevelContext = NtfsGetTopLevelContextEx(&v14);
  v3 = TopLevelContext;
  if ( TopLevelContext && v14 )
  {
    v4 = *(_QWORD *)(TopLevelContext + 32);
  }
  else
  {
    v4 = 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 192) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 192));
  }
  if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280) )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(v1 + 200) & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(v1 + 184);
    v6 = *(_QWORD *)(v5 + 328);
    if ( (!v6 || !*(_QWORD *)(v6 + 24)) && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
    {
      goto LABEL_19;
    }
  }
  NtfsAcquirePagingShared(v4, v1, 1u, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
      || (*(_DWORD *)(v1 + 200) & 0x10) != 0
      && ((v7 = *(_QWORD *)(v1 + 184), (v8 = *(_QWORD *)(v7 + 328)) == 0) || !*(_QWORD *)(v8 + 24))
      && (v9 = *(_DWORD *)(v7 + 4), (v9 & 0x20100) == 0)
      && ((v9 & 0x20000000) != 0 || (v9 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v7)) )
    {
      NtfsReleasePagingResourcePriv(v7, v1);
LABEL_19:
      NtfsAcquirePagingResourceExclusive(v4, v1, 1u);
      if ( !*(_BYTE *)(v1 + 460) || *(_QWORD *)(v1 + 280) )
      {
        if ( (*(_DWORD *)(v1 + 200) & 0x10) == 0
          || (v11 = *(_QWORD *)(v1 + 184), (v12 = *(_QWORD *)(v11 + 328)) != 0) && *(_QWORD *)(v12 + 24)
          || (v13 = *(_DWORD *)(v11 + 4), (v13 & 0x20100) != 0)
          || (v13 & 0x20000000) == 0 && ((v13 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v11)) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL));
        }
      }
    }
  }
  if ( !v3 )
  {
    IoSetTopLevelIrp((PIRP)3);
  }
  return 0LL;
}
