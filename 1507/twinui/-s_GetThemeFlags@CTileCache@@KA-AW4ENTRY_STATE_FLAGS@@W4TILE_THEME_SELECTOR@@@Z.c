/*
 * XREFs of ?s_GetThemeFlags@CTileCache@@KA?AW4ENTRY_STATE_FLAGS@@W4TILE_THEME_SELECTOR@@@Z @ 0x180137A50
 * Callers:
 *     ?_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z @ 0x1800FF590 (-_WriteHeaderToFileForCacheType@CTileCacheLogo@@MEAAJPEAXIUTILE_CACHE_TYPE_DATA@@PEAI@Z.c)
 *     ?_ValidateHeader@CTileCacheLogo@@MEAAJXZ @ 0x1800FF9D0 (-_ValidateHeader@CTileCacheLogo@@MEAAJXZ.c)
 *     ?_ValidateHeader@CTileCacheDefaultStartView@@MEAAJXZ @ 0x1803201D0 (-_ValidateHeader@CTileCacheDefaultStartView@@MEAAJXZ.c)
 *     ?_ValidateHeader@CTileCacheStartView@@MEAAJXZ @ 0x1803202C0 (-_ValidateHeader@CTileCacheStartView@@MEAAJXZ.c)
 *     ?_ValidateHeader@CTileCacheTickle@@MEAAJXZ @ 0x180320430 (-_ValidateHeader@CTileCacheTickle@@MEAAJXZ.c)
 *     ?_WriteHeaderToFile@CTileCacheDefaultStartView@@MEAAJPEAXIPEAI@Z @ 0x1803205D0 (-_WriteHeaderToFile@CTileCacheDefaultStartView@@MEAAJPEAXIPEAI@Z.c)
 *     ?_WriteHeaderToFile@CTileCacheStartView@@MEAAJPEAXIPEAI@Z @ 0x180320790 (-_WriteHeaderToFile@CTileCacheStartView@@MEAAJPEAXIPEAI@Z.c)
 *     ?_WriteHeaderToFile@CTileCacheTickle@@MEAAJPEAXIPEAI@Z @ 0x180320990 (-_WriteHeaderToFile@CTileCacheTickle@@MEAAJPEAXIPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::s_GetThemeFlags(int a1)
{
  unsigned int v1; // edx
  int v3; // ecx

  v1 = 0;
  if ( a1 )
  {
    v3 = a1 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        return 4;
    }
    else
    {
      return 2;
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
