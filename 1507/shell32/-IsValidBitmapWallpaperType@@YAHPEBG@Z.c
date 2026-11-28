/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x1804C0FA4
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x1804C0ED8 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C3818 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x1804C0CB0 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*a1 || (int)GetGraphicFileIndexAux(a1, (LPCWSTR *)&off_1806AB628, 2u) >= 0 )
    return 1;
  return v1;
}
