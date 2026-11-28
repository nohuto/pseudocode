/*
 * XREFs of ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800F7E68 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1803358F8 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804E1CD4 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ @ 0x1804FEE8C (--R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1805053C8 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18050E018 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall ReadPolicyForWallpaper(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)IsTSPerfFlagEnabled(0LL) || (unsigned int)IsTSPerfFlagEnabled(1LL) || !a2 )
    return 0LL;
  pcbData = 2 * a2;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         L"Wallpaper",
         0LL,
         a1,
         &pcbData)
    || !pcbData
    || (int)PathExpandEnvStringsWrap(a1, a2) < 0 )
  {
    pcbData = 2 * a2;
    v4 = 0;
    if ( !SHGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\PersonalizationCSP",
            L"DesktopImagePath",
            0LL,
            a1,
            &pcbData) )
      return pcbData != 0;
  }
  else
  {
    return 1;
  }
  return v4;
}
