/*
 * XREFs of ?GetEntrySizedForFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031A310
 * Callers:
 *     ?GetEntrySizedForFlags@CTileCacheStartView@@WLA@EAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180154830 (-GetEntrySizedForFlags@CTileCacheStartView@@WLA@EAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileCacheLogo::GetEntrySizedForFlags(
        CTileCacheLogo *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return CTileCache::GetEntrySizedForFlags(this, a2, a3);
}
