/*
 * XREFs of ?_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F6A4
 * Callers:
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z @ 0x18035F05C (-_CopyBitmapToCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@UtagSIZE@@PEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?_GetBitmapHandleFromLogoCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F738 (-_GetBitmapHandleFromLogoCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@@PEAP.c)
 *     ?_GetBitmapHandleFromStartViewCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F928 (-_GetBitmapHandleFromStartViewCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@.c)
 */

__int64 __fastcall CLogoElement::_GetBitmapHandleFromCache(
        CLogoElement *a1,
        int a2,
        struct ITileCache **a3,
        unsigned int *a4,
        unsigned int *a5,
        HBITMAP *a6,
        struct ISharedBitmap **a7,
        int *a8)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( a2 == 2 )
  {
    if ( a8 )
      return CLogoElement::_GetBitmapHandleFromStartViewCache(a1, a3, a4, a5, a6, a7, a8);
  }
  else if ( a2 == 1 )
  {
    return CLogoElement::_GetBitmapHandleFromLogoCache(a1, a3, a4, a5, a6, a7, a8);
  }
  return result;
}
