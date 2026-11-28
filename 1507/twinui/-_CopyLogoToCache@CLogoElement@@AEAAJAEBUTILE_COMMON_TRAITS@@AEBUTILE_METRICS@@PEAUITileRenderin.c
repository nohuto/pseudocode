/*
 * XREFs of ?_CopyLogoToCache@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@PEAUITileRenderingData@@PEAUISharedBitmap@@@Z @ 0x18035F170
 * Callers:
 *     ?_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FEBC (-_UpdateLogo@CLogoElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS.c)
 * Callees:
 *     ?_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z @ 0x18035F05C (-_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z.c)
 *     ?_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z @ 0x18035F2E4 (-_EnsureCacheEntry@CLogoElement@@AEAAJPEAUITileRenderingData@@@Z.c)
 *     ?_GetLogoCacheToUse@CLogoElement@@AEAA?AW4LOGO_CACHE_TO_USE@@XZ @ 0x18035FB3C (-_GetLogoCacheToUse@CLogoElement@@AEAA-AW4LOGO_CACHE_TO_USE@@XZ.c)
 *     ?_ScaleBitmapIfNecessary@CLogoElement@@AEAAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@PEA_N@Z @ 0x18035FC1C (-_ScaleBitmapIfNecessary@CLogoElement@@AEAAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAUHBITMAP__@@PEA_N.c)
 *     ?_TileAndCacheScaleMatch@CLogoElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035FCBC (-_TileAndCacheScaleMatch@CLogoElement@@AEAA_NPEAUITileRenderingData@@@Z.c)
 *     ?_ValidateCachedLogo@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@@Z @ 0x180360134 (-_ValidateCachedLogo@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@@Z.c)
 */

__int64 __fastcall CLogoElement::_CopyLogoToCache(
        CLogoElement *this,
        const struct TILE_COMMON_TRAITS *a2,
        const struct TILE_METRICS *a3,
        struct ITileRenderingData *a4,
        struct ISharedBitmap *a5)
{
  int v8; // ebx
  unsigned int Height; // ebx
  unsigned int Width; // eax
  CLogoElement *v11; // rcx
  unsigned int LogoCacheToUse; // esi
  __int64 v13; // rcx
  HGDIOBJ ho; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h]
  const struct TILE_METRICS *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  if ( !CLogoElement::_TileAndCacheScaleMatch(this, a4) )
    return 2147942487LL;
  v8 = CLogoElement::_EnsureCacheEntry(this, a4);
  if ( v8 >= 0 )
  {
    Height = DirectUI::Element::GetHeight(this);
    Width = DirectUI::Element::GetWidth(this);
    ho = 0LL;
    v15 = __PAIR64__(Height, Width);
    LOBYTE(v16) = 0;
    v8 = CLogoElement::_ScaleBitmapIfNecessary(
           v11,
           a5,
           (struct tagSIZE)__PAIR64__(Height, Width),
           (HBITMAP *)&ho,
           (bool *)&v16);
    if ( v8 >= 0 )
    {
      LogoCacheToUse = CLogoElement::_GetLogoCacheToUse(this);
      v8 = CLogoElement::_CopyBitmapToCache(v13, LogoCacheToUse, v15, (BitmapHelpers *)ho);
      if ( v8 >= 0 )
        v8 = CLogoElement::_ValidateCachedLogo(this, LogoCacheToUse);
    }
    if ( (_BYTE)v16 )
      DeleteObject(ho);
  }
  return (unsigned int)v8;
}
