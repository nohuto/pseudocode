/*
 * XREFs of ?UpdateWallpaperGlobals@@YAXXZ @ 0x180215628
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800F912C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18003FEA8 (-IsHighContrast@@YAHXZ.c)
 *     SHRegGetUSDWORDW @ 0x1801057B0 (SHRegGetUSDWORDW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void UpdateWallpaperGlobals(void)
{
  bool v0; // al
  unsigned int USDWORDW; // eax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+24h] [rbp-14h] BYREF

  if ( (unsigned int)IsHighContrast() )
  {
    v0 = 0;
  }
  else
  {
    pvParam = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    v0 = pvParam != 0;
  }
  g_wallpaperAnimationEnabled = v0;
  USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
  v3 = 0;
  if ( USDWORDW < 0xFA )
    USDWORDW = 250;
  g_wallpaperAnimationDurationMs = USDWORDW;
  SystemParametersInfoW(0x1040u, 0, &v3, 0);
  g_forceSolidWallpaper = v3 != 0;
}
