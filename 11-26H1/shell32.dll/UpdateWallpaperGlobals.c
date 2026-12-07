/*
 * XREFs of ?UpdateWallpaperGlobals@@YAXXZ
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?IsHighContrast@@YAHXZ
 *     __security_check_cookie
 *     SHRegGetUSDWORDW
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
  {
    USDWORDW = 250;
  }
  g_wallpaperAnimationDurationMs = USDWORDW;
  SystemParametersInfoW(0x1040u, 0, &v3, 0);
  g_forceSolidWallpaper = v3 != 0;
}
