/*
 * XREFs of ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x18050DE48
 * Callers:
 *     ?GetWallpaperWithPath@@YAHPEBGPEAGH@Z @ 0x18050DEE0 (-GetWallpaperWithPath@@YAHPEBGPEAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180510B84 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetWallpaperDirName(unsigned __int16 *a1, signed int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx

  v2 = a2;
  if ( (int)SHRegGetStringEx(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion",
              L"WallPaperDir",
              2u,
              a1,
              a2) < 0 )
  {
    v4 = 0;
    if ( GetWindowsDirectoryW(a1, v2) )
      return (int)StringCchCatW(a1, v2, L"\\Web\\Wallpaper") >= 0;
  }
  else
  {
    return 1;
  }
  return v4;
}
