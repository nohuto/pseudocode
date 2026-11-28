/*
 * XREFs of ?AddEntry@CTileCacheLogoWriter@@UEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAI@Z @ 0x180100B80
 * Callers:
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoWriter::AddEntry(__int64 a1, const wchar_t *a2, unsigned int a3, int *a4)
{
  return CTileCacheLogo::_AddEntry(*(_QWORD *)(a1 + 8), a2, a3, a4);
}
