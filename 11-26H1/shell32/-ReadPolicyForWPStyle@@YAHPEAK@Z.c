/*
 * XREFs of ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x1800F7F28
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800F7E68 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804E1CD4 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180508CA0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ReadPolicyForWPStyle(unsigned int *a1)
{
  unsigned int v1; // ebx
  DWORD *v2; // rdi
  int ValueW; // ecx
  bool v4; // sf
  DWORD v6; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+48h] [rbp-40h] BYREF

  v1 = 0;
  v6 = 40;
  v2 = &v6;
  if ( a1 )
    v2 = a1;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
             L"WallpaperStyle",
             2u,
             0LL,
             pszSrc,
             &v6);
  if ( ValueW )
  {
    pszSrc[0] = 0;
    v4 = ValueW < 0;
    if ( ValueW <= 0 )
      goto LABEL_7;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  v4 = ValueW < 0;
LABEL_7:
  if ( !v4 )
  {
    *v2 = StrToIntW(pszSrc);
    return 1;
  }
  return v1;
}
