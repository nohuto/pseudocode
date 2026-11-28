/*
 * XREFs of ?SetForceBadgePlate@CTileCacheStartView@@UEAAJIW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18031D840
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCacheStartView::SetForceBadgePlate(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v6; // [rsp+30h] [rbp+8h] BYREF

  result = CTileCache::_GetBaseHeaderEntry((CTileCache *)(a1 - 176), a2, &v6);
  if ( (int)result >= 0 )
    *((_DWORD *)v6 + 151) = a3;
  ++*(_DWORD *)(*(_QWORD *)(a1 - 64) + 4LL);
  return result;
}
