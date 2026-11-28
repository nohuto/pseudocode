/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x140024890
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetTopLevelContextEx @ 0x140024AF0 (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x14028DD70 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 TopLevelContext; // rax
  __int64 v3; // r8
  __int64 v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v15 = 0;
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  TopLevelContext = NtfsGetTopLevelContextEx(&v15);
  v4 = TopLevelContext;
  if ( TopLevelContext && v15 )
    v5 = *(_QWORD *)(TopLevelContext + 32);
  else
    v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 192) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 192));
  }
  if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280) )
    goto LABEL_19;
  if ( (*(_DWORD *)(v1 + 200) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(v1 + 184);
    v7 = *(_QWORD *)(v6 + 328);
    if ( (!v7 || !*(_QWORD *)(v7 + 24)) && (*(_DWORD *)(v6 + 4) & 0x20020100) == 0x20000000 )
      goto LABEL_19;
  }
  LOBYTE(v3) = 1;
  NtfsAcquirePagingShared(v5, v1, v3, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL)) )
  {
    if ( *(_BYTE *)(v1 + 460) && !*(_QWORD *)(v1 + 280)
      || (*(_DWORD *)(v1 + 200) & 0x10) != 0
      && ((v8 = *(_QWORD *)(v1 + 184), (v9 = *(_QWORD *)(v8 + 328)) == 0) || !*(_QWORD *)(v9 + 24))
      && (v10 = *(_DWORD *)(v8 + 4), (v10 & 0x20100) == 0)
      && ((v10 & 0x20000000) != 0 || (v10 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
    {
      NtfsReleasePagingResourcePriv(v8, v1);
LABEL_19:
      LOBYTE(v3) = 1;
      NtfsAcquirePagingResourceExclusive(v5, v1, v3);
      if ( !*(_BYTE *)(v1 + 460) || *(_QWORD *)(v1 + 280) )
      {
        if ( (*(_DWORD *)(v1 + 200) & 0x10) == 0
          || (v12 = *(_QWORD *)(v1 + 184), (v13 = *(_QWORD *)(v12 + 328)) != 0) && *(_QWORD *)(v13 + 24)
          || (v14 = *(_DWORD *)(v12 + 4), (v14 & 0x20100) != 0)
          || (v14 & 0x20000000) == 0 && ((v14 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 184) + 112LL));
        }
      }
    }
  }
  if ( !v4 )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
