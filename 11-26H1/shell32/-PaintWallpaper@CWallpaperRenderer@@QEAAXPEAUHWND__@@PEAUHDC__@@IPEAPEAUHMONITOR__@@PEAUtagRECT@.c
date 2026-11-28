/*
 * XREFs of ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x180147AF8
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x1800FA540 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180504510 (-v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001A174 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z @ 0x180147DB8 (-_SetupWindowPaintDC@CWallpaperRenderer@@AEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@2PEAK@Z.c)
 *     McTemplateU0qdddd_EtwEventWriteTransfer @ 0x180196C18 (McTemplateU0qdddd_EtwEventWriteTransfer.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x18021E9D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ??$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x1802241E0 (--$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     ??$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x180245DA8 (--$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 *     ?_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ @ 0x18050305C (-_FlagImagesForRetranscode@CWallpaperRenderer@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWallpaperRenderer::PaintWallpaper(
        CWallpaperRenderer *this,
        HWND a2,
        HDC a3,
        unsigned int a4,
        HMONITOR *a5,
        struct tagRECT *a6)
{
  HMONITOR *v10; // r15
  CWallpaperRenderer *v11; // rcx
  unsigned int i; // ebx
  HMONITOR *v13; // r15
  int v14; // edx
  int v15; // ecx
  RECT *p_rcMonitor; // rdx
  HWND v17; // r8
  HMONITOR v18; // r9
  DWORD v19; // ebx
  DWORD l; // [rsp+50h] [rbp-B0h] BYREF
  HMONITOR *v21; // [rsp+58h] [rbp-A8h]
  unsigned int v22; // [rsp+60h] [rbp-A0h] BYREF
  int x[2]; // [rsp+68h] [rbp-98h] BYREF
  int y[2]; // [rsp+70h] [rbp-90h] BYREF
  tagRECT rcDst; // [rsp+78h] [rbp-88h] BYREF
  tagRECT v26; // [rsp+88h] [rbp-78h] BYREF
  tagMONITORINFO mi; // [rsp+98h] [rbp-68h] BYREF
  tagRECT rect; // [rsp+C0h] [rbp-40h] BYREF
  int v29; // [rsp+D0h] [rbp-30h] BYREF
  const char *v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  char v32; // [rsp+E8h] [rbp-18h]
  _QWORD v33[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v34; // [rsp+108h] [rbp+8h]
  int *v35; // [rsp+110h] [rbp+10h]
  char v36; // [rsp+118h] [rbp+18h]

  v22 = a4;
  v10 = a5;
  v21 = a5;
  v32 = 0;
  v29 = 0;
  v30 = "CWallpaperRenderer::PaintWallpaper";
  v31 = 0LL;
  v33[0] = 0LL;
  v33[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)this,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v33[2] = 0LL;
  v34 = 0;
  v35 = &v29;
  v36 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperPaintEnter<unsigned int &>(&v22);
  if ( *((_BYTE *)this + 51) )
  {
    CWallpaperRenderer::_FlagImagesForRetranscode(this);
    *((_BYTE *)this + 51) = 0;
  }
  *(_QWORD *)x = 0LL;
  *(_QWORD *)y = 0LL;
  l = 0;
  CWallpaperRenderer::_SetupWindowPaintDC(v11, a2, a3, (struct tagPOINT *)x, (struct tagPOINT *)y, &l);
  rect = 0LL;
  GetClipBox(a3, &rect);
  for ( i = 0; i < a4; v10 = v21 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    v13 = &v10[i];
    if ( GetMonitorInfoW(*v13, &mi) )
    {
      rcDst = 0LL;
      if ( IntersectRect(&rcDst, &mi.rcMonitor, &rect) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0qdddd_EtwEventWriteTransfer(v15, v14, i, rcDst.left, rcDst.top, rcDst.right, rcDst.bottom);
        v26 = 0LL;
        if ( a6 )
          p_rcMonitor = &a6[i];
        else
          p_rcMonitor = &mi.rcMonitor;
        CopyRect(&v26, p_rcMonitor);
        CWallpaperRenderer::PaintMonitor(this, i, v17, v18, *v13, a3, &mi.rcMonitor, &rcDst, &v26);
      }
    }
    ++i;
  }
  v19 = l;
  if ( l != -1 && (l & 1) != 0 )
  {
    SetViewportOrgEx(a3, x[0], x[1], 0LL);
    SetLayout(a3, v19);
  }
  SetWindowOrgEx(a3, y[0], y[1], 0LL);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    DesktopWallpaperTelemetry::WallpaperPaintDone<unsigned int &>(&v22);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v33);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v29);
}
