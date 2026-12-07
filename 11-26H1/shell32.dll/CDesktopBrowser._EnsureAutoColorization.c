/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this)
{
  CAutoColorization **v2; // rcx
  int ImageColorizationColor; // eax
  CDesktopBrowser *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v8) >= 0
    && v8
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v2 = (CAutoColorization **)(*((_QWORD *)this + 54) + 88LL);
    v8 = 0;
    v9 = 0LL;
    ImageColorizationColor = CWallpaperRenderer::GetImageColorizationColor(
                               v2,
                               &v8,
                               (struct IMMERSIVE_COLOR_PREFERENCE *)&v9);
    v7 = v8;
    if ( ImageColorizationColor >= 0 )
    {
      *((_DWORD *)this + 194) = v8;
    }
    if ( (_DWORD)v7 )
    {
      CDesktopBrowser::_SetDWMAndImmersiveColor(v4, v7, v5, v6);
    }
  }
}
