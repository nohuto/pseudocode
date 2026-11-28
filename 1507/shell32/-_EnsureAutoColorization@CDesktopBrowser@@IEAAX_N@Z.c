/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180135F8C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804869A8 (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180487900 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070744 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x180488600 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804B8478 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this, char a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  unsigned int v7; // edx
  CAutoColorization *v8; // rcx
  int ImageColorizationColor; // eax
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", a4, &v10) >= 0
    && v10
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v6 = *((_QWORD *)this + 57);
    v7 = 0;
    v11 = 0LL;
    v10 = 0;
    v8 = *(CAutoColorization **)(v6 + 48);
    if ( v8
      && (ImageColorizationColor = CAutoColorization::GetImageColorizationColor(
                                     v8,
                                     &v10,
                                     (struct IMMERSIVE_COLOR_PREFERENCE *)&v11),
          v7 = v10,
          ImageColorizationColor >= 0) )
    {
      *((_DWORD *)this + 245) = v10;
    }
    else if ( a2 )
    {
      v7 = *((_DWORD *)this + 245);
    }
    if ( v7 )
      CDesktopBrowser::_SetDWMAndImmersiveColor(v8, v7);
  }
}
