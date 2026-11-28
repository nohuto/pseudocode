/*
 * XREFs of ?GetSupportedContents@CTileCacheTickle@@WLA@EAAJPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801548A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickle::GetSupportedContents(__int64 a1, enum TILE_CACHE_VALID_CONTENTS *a2)
{
  return CTileCache::GetSupportedContents((CTileCache *)(a1 - 176), a2);
}
