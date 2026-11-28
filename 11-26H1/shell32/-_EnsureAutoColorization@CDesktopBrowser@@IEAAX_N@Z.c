/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18008A63C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1800F8A4C (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801EAEF4 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804D7A70 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this)
{
  CWallpaperRenderer *v2; // rcx
  int ImageColorizationColor; // eax
  CDesktopBrowser *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v6) >= 0
    && v6
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v2 = (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 88LL);
    v6 = 0;
    v7 = 0LL;
    ImageColorizationColor = CWallpaperRenderer::GetImageColorizationColor(
                               v2,
                               &v6,
                               (struct IMMERSIVE_COLOR_PREFERENCE *)&v7);
    v5 = v6;
    if ( ImageColorizationColor >= 0 )
      *((_DWORD *)this + 194) = v6;
    if ( v5 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v4, v5);
  }
}
