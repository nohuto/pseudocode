/*
 * XREFs of NtfsCheckCompressAndAcquirePagingResource @ 0x14001FC20
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

__int64 __fastcall NtfsCheckCompressAndAcquirePagingResource(__int64 a1, __int64 a2, __int64 a3)
{
  BOOLEAN v3; // di
  __int64 result; // rax
  __int64 v7; // rcx
  BOOLEAN v8; // si
  __int64 v9; // r14

  v3 = a3;
  if ( *(_BYTE *)(a2 + 460) )
  {
    v8 = 0;
    v9 = 0LL;
    if ( *(_WORD *)a2 == 1794 )
    {
      v9 = a2;
    }
    else if ( *(_QWORD *)(a2 + 16) )
    {
      v9 = *(_QWORD *)(a2 + 184);
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v9 + 16) & 0x200) == 0
        || a1
        && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0)
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
      {
        if ( v8 )
          return v8;
      }
      else
      {
        if ( v8 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v9 + 112));
          v8 = 0;
        }
        if ( !v3 )
          return v8;
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v9 + 96) + 1432LL), Executive, 0, 0, 0LL);
      }
      v8 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), v3);
      if ( !v8 )
        return v8;
    }
  }
  result = NtfsAcquirePagingShared(a1, a2, a3, 0LL);
  if ( (_BYTE)result )
  {
    if ( *(_BYTE *)(a2 + 460) )
    {
      NtfsReleasePagingResourcePriv(v7, a2);
      return NtfsAcquirePagingResourceExclusive(a1, a2, v3);
    }
  }
  return result;
}
