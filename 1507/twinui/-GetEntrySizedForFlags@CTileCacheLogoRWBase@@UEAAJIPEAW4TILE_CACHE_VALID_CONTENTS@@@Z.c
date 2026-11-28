/*
 * XREFs of ?GetEntrySizedForFlags@CTileCacheLogoRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1803221E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetEntrySizedForFlags(
        CTileCache **this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return CTileCache::GetEntrySizedForFlags(this[1], a2, a3);
}
