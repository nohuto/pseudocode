/*
 * XREFs of ?SetBadgeData@CTileCacheStartView@@UEAAJIW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x18031D400
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetBadgeData(__int64 a1, unsigned int a2, int a3, int a4, __int64 a5, int a6)
{
  int BaseHeaderEntry; // r10d
  struct TileCacheGenericEntry *v10; // rdx
  int v11; // r8d
  struct TileCacheGenericEntry *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0LL;
  BaseHeaderEntry = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v13);
  if ( BaseHeaderEntry >= 0 )
  {
    v10 = v13;
    v11 = a6;
    if ( *((_DWORD *)v13 + 145) != a3 || *((_DWORD *)v13 + 146) != a4 || *((_DWORD *)v13 + 140) != a6 )
    {
      *((_DWORD *)v13 + 139) |= 4u;
      *((_DWORD *)v10 + 145) = a3;
      *((_DWORD *)v10 + 146) = a4;
      *((_DWORD *)v10 + 147) = v11;
      *((_QWORD *)v10 + 74) = a5;
      ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
    }
  }
  return (unsigned int)BaseHeaderEntry;
}
