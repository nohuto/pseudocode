/*
 * XREFs of NtfsCheckCompressAndAcquirePagingResource @ 0x1C0039064
 * Callers:
 *     NtfsPrepareMdlWriteA @ 0x1C0102750 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsCheckCompressAndAcquirePagingResource(__int64 a1, __int64 a2, BOOLEAN a3)
{
  BOOLEAN v3; // di
  __int64 v4; // rbx
  __int64 v5; // rcx

  v3 = a3;
  v4 = a2;
  if ( *(_BYTE *)(a2 + 444) )
    goto LABEL_5;
  LOBYTE(v5) = NtfsAcquirePagingResourceShared(a1, a2, a3);
  if ( (_BYTE)v5 && *(_BYTE *)(v4 + 444) )
  {
    NtfsReleasePagingResourcePriv(v5, v4);
    a3 = v3;
    a2 = v4;
LABEL_5:
    LOBYTE(v5) = NtfsAcquirePagingResourceExclusive(a1, a2, a3);
  }
  return v5;
}
