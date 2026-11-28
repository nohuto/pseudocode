/*
 * XREFs of ?_GetLogoCacheToUse@CLogoElement@@AEAA?AW4LOGO_CACHE_TO_USE@@XZ @ 0x18035FB3C
 * Callers:
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170 (-_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderin.c)
 *     ?_TileAndCacheScaleMatch@CLogoElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035FCBC (-_TileAndCacheScaleMatch@CLogoElement@@AEAA_NPEAUITileRenderingData@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLogoElement::_GetLogoCacheToUse(__int64 a1)
{
  int v1; // r9d
  unsigned int v2; // edx
  char v3; // r8

  v1 = *(_DWORD *)(a1 + 212);
  v2 = 0;
  if ( (unsigned int)(v1 - 1) <= 1 )
  {
    v3 = 1;
    if ( !*(_DWORD *)(a1 + 216) )
      return 2;
  }
  else
  {
    v3 = 0;
  }
  if ( (unsigned int)(v1 - 4) <= 1 || v3 && *(_DWORD *)(a1 + 216) )
    return 1;
  return v2;
}
