/*
 * XREFs of ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?NotifyImageRendered@CModifiedState@@QEAAXXZ
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopWallpaper::PaintWallpaper(
        HWND *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *a6)
{
  CModifiedState *v10; // rcx
  BOOL pfEnabled; // [rsp+30h] [rbp-48h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    KillTimer(this[1], 2uLL);
  }
  CWallpaperRenderer::PaintWallpaper((CWallpaperRenderer *)(this + 11), a2, a3, a4, a5, a6);
  pfEnabled = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
    && DwmIsCompositionEnabled(&pfEnabled) >= 0
    && pfEnabled )
  {
    SetTimer(this[1], 2uLL, 0x1388u, 0LL);
  }
  v10 = (CModifiedState *)this[85];
  if ( v10 )
  {
    CModifiedState::NotifyImageRendered(v10);
  }
}
