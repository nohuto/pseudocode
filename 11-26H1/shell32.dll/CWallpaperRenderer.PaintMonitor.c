/*
 * XREFs of ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z
 * Callees:
 *     ??$WallpaperPaintMonitor@AEAIAEB_N@DesktopWallpaperTelemetry@@SAXAEAIAEB_N@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?IsProductionConfiguration@@YA_NXZ
 *     ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintMonitor(
        CWallpaperRenderer *this,
        unsigned int a2,
        HWND a3,
        HMONITOR a4,
        HMONITOR a5,
        HDC hdc,
        struct tagRECT *a7,
        const struct tagRECT *a8,
        struct tagRECT *a9)
{
  __int64 v9; // r15
  __int64 v11; // r14
  HBITMAP v12; // rcx
  char v13[8]; // [rsp+30h] [rbp-B8h] BYREF
  struct tagRECT *v14; // [rsp+38h] [rbp-B0h]
  HBITMAP v15[2]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v16[80]; // [rsp+50h] [rbp-98h] BYREF

  v9 = a2;
  LODWORD(v15[0]) = a2;
  v14 = a9;
  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v16, (__int64)"CWallpaperRenderer::PaintMonitor");
  v11 = *((_QWORD *)this + v9 + 25);
  v13[0] = v11 == 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    DesktopWallpaperTelemetry::WallpaperPaintMonitor<unsigned int &,bool const &>((int *)v15, v13);
  }
  if ( !v11 )
  {
    v15[0] = 0LL;
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, hdc, a7, v15);
    if ( v15[0] )
    {
      *((HBITMAP *)this + v9 + 25) = v15[0];
    }
  }
  if ( hdc )
  {
    v12 = (HBITMAP)*((_QWORD *)this + v9 + 25);
    if ( v12 )
    {
      CWallpaperRenderer::s_BitBltToScreen(v12, hdc, a7, a8);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
      (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
      3u);
    if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet()
      || CDesktopWatermark::s_IsCanPaintDesktopSet()
      || !CDesktopWatermark::s_IsCleanBoot()
      || CDesktopWatermark::s_IsTestSigningEnabled()
      || CDesktopWatermark::s_IsDUTModeEnabled()
      || CDesktopWatermark::s_IsTimeBasedLicenseOn()
      || !IsProductionConfiguration()
      || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
    {
      goto LABEL_19;
    }
    if ( CDesktopWatermark::s_IsMachineUnsupported() )
    {
      CDesktopWatermark::s_showProductAndBuildStrings = 0;
LABEL_19:
      CWallpaperRenderer::_PaintDesktopWatermarkText(this, v9, hdc, (__int64)a5, v14, 0);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
}
