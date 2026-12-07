/*
 * XREFs of ?IsValidBitmapWallpaperType@@YAHPEBG@Z
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z
 * Callees:
 *     ?GetGraphicFileIndexAux@@YAHPEBGPEBQEBGI@Z
 */

__int64 __fastcall IsValidBitmapWallpaperType(const unsigned __int16 *a1)
{
  bool v1; // sf
  __int64 result; // rax

  if ( !*a1 )
  {
    return 1LL;
  }
  v1 = (int)GetGraphicFileIndexAux(a1, (const unsigned __int16 *const *)&off_180626998, 2u) < 0;
  result = 0LL;
  if ( !v1 )
  {
    return 1LL;
  }
  return result;
}
