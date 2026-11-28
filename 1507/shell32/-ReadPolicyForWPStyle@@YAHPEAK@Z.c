/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137594
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x18006CD90 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180136D08 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1801380A0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804A6880 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B5110 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ReadPolicyForWPStyle(unsigned int *a1)
{
  unsigned int v1; // ebx
  unsigned int *v2; // rdi
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v1 = 0;
  v2 = (unsigned int *)&v4;
  if ( a1 )
    v2 = a1;
  if ( SHRegGetStringExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"WallpaperStyle",
         2u,
         pszSrc,
         0x14u) >= 0 )
  {
    *v2 = StrToIntW(pszSrc);
    return 1;
  }
  return v1;
}
