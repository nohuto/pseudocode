/*
 * XREFs of ?GetEntrySizedForFlags@CTileCache@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031A2D0
 * Callers:
 *     ?GetEntrySizedForFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031A310 (-GetEntrySizedForFlags@CTileCacheLogo@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?GetEntrySizedForFlags@CTileCacheLogoRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1803221E0 (-GetEntrySizedForFlags@CTileCacheLogoRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?GetEntrySizedForFlags@CTileCacheTickleRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x180322250 (-GetEntrySizedForFlags@CTileCacheTickleRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     ?_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z @ 0x1801B9E90 (-_GetBaseHeaderEntry@CTileCache@@IEAAJIPEAPEAUTileCacheGenericEntry@@@Z.c)
 */

__int64 __fastcall CTileCache::GetEntrySizedForFlags(
        CTileCache *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  __int64 result; // rax
  struct TileCacheGenericEntry *v5; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0;
  v5 = 0LL;
  result = CTileCache::_GetBaseHeaderEntry(this, a2, &v5);
  if ( (int)result >= 0 )
    *(_DWORD *)a3 = *((_DWORD *)v5 + 136);
  return result;
}
