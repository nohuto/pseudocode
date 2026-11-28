/*
 * XREFs of ?GetEntrySizedForFlags@CTileCacheStartView@@WLA@EAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180154830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheStartView::GetEntrySizedForFlags(
        __int64 a1,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  return CTileCacheLogo::GetEntrySizedForFlags((CTileCacheLogo *)(a1 - 176), a2, a3);
}
