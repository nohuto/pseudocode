/*
 * XREFs of ?GetEntrySizedForFlags@CTileCacheTickleRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180322250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheTickleRWBase::GetEntrySizedForFlags(
        CTileCache **this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return CTileCache::GetEntrySizedForFlags(this[3], a2, a3);
}
