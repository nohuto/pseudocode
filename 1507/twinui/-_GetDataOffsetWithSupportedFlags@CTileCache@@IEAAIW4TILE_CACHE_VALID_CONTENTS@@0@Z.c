/*
 * XREFs of ?_GetDataOffsetWithSupportedFlags@CTileCache@@IEAAIW4TILE_CACHE_VALID_CONTENTS@@0@Z @ 0x1801B9E10
 * Callers:
 *     ?_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1801B9B84 (-_GetDataOffset@CTileCacheStartView@@IEAAIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_CopyContentsBetweenCacheEntries@CTileCacheLogo@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E7B0 (-_CopyContentsBetweenCacheEntries@CTileCacheLogo@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_V.c)
 *     ?_CopyContentsBetweenCacheEntries@CTileCacheStartView@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E880 (-_CopyContentsBetweenCacheEntries@CTileCacheStartView@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CA.c)
 *     ?_CopyContentsBetweenCacheEntries@CTileCacheTickle@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE_VALID_CONTENTS@@I1I@Z @ 0x18031E960 (-_CopyContentsBetweenCacheEntries@CTileCacheTickle@@MEAAXPEAUTileCacheGenericEntry@@W4TILE_CACHE.c)
 *     ?_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18031F1F8 (-_GetDataOffset@CTileCacheTickle@@IEAAIIIW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_GetDataOffsetWithSupportedFlags(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( a2 )
  {
    v3 = a2 - 1;
    switch ( a2 )
    {
      case 0x1000u:
        v3 &= ~0x800u;
        break;
      case 0x2000u:
        v3 &= 0xFFFFE7FF;
        break;
      case 0x4000u:
        v3 &= 0xFFFFC7FF;
        break;
    }
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 232LL))(a1, a3 & v3);
}
