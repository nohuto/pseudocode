/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x18008A63C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800F7920 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F8FA0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x1800F90D0 (-GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@@st.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800F9630 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804D7804 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F992C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1802218C8 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 */

bool __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v2; // rcx
  __int64 v3; // rax

  if ( *((_BYTE *)this + 773) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v2 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
      if ( !*((_BYTE *)v2 + 721) )
        CDesktopWallpaper::Initialize(v2);
    }
  }
  v3 = *((_QWORD *)this + 54);
  return v3 && *(_BYTE *)(v3 + 721);
}
