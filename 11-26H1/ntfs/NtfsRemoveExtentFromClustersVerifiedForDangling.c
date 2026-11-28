/*
 * XREFs of NtfsRemoveExtentFromClustersVerifiedForDangling @ 0x140291E74
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRemoveExtentFromClustersVerifiedForDangling(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        LONGLONG a4,
        LONGLONG SectorCount)
{
  __int64 *v5; // rdi
  __int64 *i; // rbx
  int v9; // eax

  v5 = (__int64 *)(a2 + 1608);
  for ( i = *(__int64 **)(a2 + 1608); i != v5; i = (__int64 *)*i )
  {
    if ( i != a3 )
    {
      v9 = *((_DWORD *)i + 14);
      if ( (v9 & 0x30) != 0 )
        LOBYTE(v9) = FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), a4, SectorCount);
    }
  }
  return v9;
}
