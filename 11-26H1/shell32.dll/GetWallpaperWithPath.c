/*
 * XREFs of ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z
 * Callers:
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 * Callees:
 *     ?GetWallpaperDirName@@YAHPEAGH@Z
 *     ?IsValidBitmapWallpaperType@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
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
    {
      return 1;
    }
  }
  else if ( (unsigned int)IsValidBitmapWallpaperType(a1) )
  {
    if ( !GetWindowsDirectoryW(a2, v3) )
    {
      return PathCchAppend(a2, v3, a1) >= 0;
    }
  }
  else
  {
    WallpaperDirName = GetWallpaperDirName(a2, v3);
    if ( WallpaperDirName )
    {
      return PathCchAppend(a2, v3, a1) >= 0;
    }
  }
  return WallpaperDirName;
}
