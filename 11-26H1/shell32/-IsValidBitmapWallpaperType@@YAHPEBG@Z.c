/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x18050DFA8
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x18050DEE0 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z @ 0x18050DCD0 (-GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z.c)
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  bool v1; // sf
  __int64 result; // rax

  if ( !*a1 )
    return 1LL;
  v1 = (int)GetGraphicFileIndexAux(a1, (const unsigned __int16 *const *)&off_180626998, 2u) < 0;
  result = 0LL;
  if ( !v1 )
    return 1LL;
  return result;
}
