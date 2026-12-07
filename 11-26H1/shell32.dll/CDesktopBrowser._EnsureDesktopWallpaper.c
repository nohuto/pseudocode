/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 */

bool __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v2; // rcx
  __int64 v3; // rax

  if ( *((_BYTE *)this + 773) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper((HWND *)this) )
    {
      v2 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
      if ( !*((_BYTE *)v2 + 721) )
      {
        CDesktopWallpaper::Initialize(v2);
      }
    }
  }
  v3 = *((_QWORD *)this + 54);
  return v3 && *(_BYTE *)(v3 + 721);
}
