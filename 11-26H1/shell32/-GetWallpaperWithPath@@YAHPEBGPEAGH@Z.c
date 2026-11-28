/*
 * XREFs of ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x18050DEE0
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x18050DE48 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z @ 0x18050DFA8 (-IsValidBitmapWallpaperType@@YAHPEBG@Z.c)
 */

__int64 __fastcall GetWallpaperWithPath(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  unsigned __int64 v3; // rsi
  unsigned int WallpaperDirName; // ebx

  v3 = a3;
  WallpaperDirName = 0;
  if ( !*a1 || StrChrW(a1, 0x5Cu) || StrChrW(a1, 0x3Au) )
  {
    if ( (int)StringCchCopyW(a2, v3, a1) >= 0 )
      return 1;
  }
  else if ( (unsigned int)IsValidBitmapWallpaperType(a1) )
  {
    if ( !GetWindowsDirectoryW(a2, v3) )
      return PathCchAppend(a2, v3, a1) >= 0;
  }
  else
  {
    WallpaperDirName = GetWallpaperDirName(a2, v3);
    if ( WallpaperDirName )
      return PathCchAppend(a2, v3, a1) >= 0;
  }
  return WallpaperDirName;
}
