/*
 * XREFs of ?GetCacheEnabled@CTileCacheManager@@UEAAHXZ @ 0x1800FFD00
 * Callers:
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileCacheManager::GetCacheEnabled(CTileCacheManager *this)
{
  return *((_BYTE *)this + 156) != 0;
}
