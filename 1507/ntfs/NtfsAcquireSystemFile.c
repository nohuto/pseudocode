/*
 * XREFs of NtfsAcquireSystemFile @ 0x1C0195AC0
 * Callers:
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsAcquireSystemFile(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdx

  if ( a3 )
  {
    v5 = *(_QWORD *)(a2 + 168);
    if ( *(_QWORD *)(v5 + 104) )
      NtfsAcquirePagingResourceExclusive(a1, v5, 1u);
  }
  return NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 1);
}
