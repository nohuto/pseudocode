/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1401274C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // r12
  char v5; // si
  char v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r13
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v7 + 184);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 1;
  }
  KeEnterCriticalRegion();
  if ( v10 == 5 || (unsigned int)(v10 - 2) < 2 )
  {
    if ( *(_QWORD *)(v7 + 16) )
    {
      NtfsAcquirePagingShared(0LL, v7, 1u, 0LL);
      v6 = 1;
    }
    if ( *(_WORD *)v9 == 1794 )
      v11 = v9;
    else
      v11 = *(_QWORD *)(v9 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), a2) )
    {
      v5 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0
        && (*(_DWORD *)(v7 + 512) & 0x1010000) == 0
        && !*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL)
        && (*(_DWORD *)(v7 + 200) & 0x20) != 0
        && (unsigned __int8)NtfsFillStandardInfo(0, v8) )
      {
        *(_QWORD *)(a4 + 8) = 24LL;
        *(_DWORD *)a4 = 0;
        v4 = 1;
      }
    }
  }
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v12);
  }
  if ( v6 )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
  }
  KeLeaveCriticalRegion();
  return v4;
}
