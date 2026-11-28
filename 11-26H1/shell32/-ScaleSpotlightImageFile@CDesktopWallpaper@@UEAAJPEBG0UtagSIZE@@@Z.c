/*
 * XREFs of ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x1805089D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801357B0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImageRescale@@@details@wi.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z @ 0x180502200 (-ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopWallpaper::ScaleSpotlightImageFile(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct tagSIZE a4)
{
  int cx; // ebx
  int cy; // esi
  HMONITOR PrimaryMonitor; // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  struct tagRECT v14; // [rsp+30h] [rbp-28h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  cx = a4.cx;
  cy = a4.cy;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImageRescale>::GetImpl'::`2'::impl,
    1u,
    3u);
  DesktopWallpaperTelemetry::TraceLoggingInfo(
    "CDesktopWallpaper::ScaleSpotlightImage imagePath=%ws scaledImagePath=%ws",
    a2,
    a3);
  *(_QWORD *)&v14.left = 0LL;
  v14.right = cx;
  v14.bottom = cy;
  if ( !cx || !cy )
  {
    PrimaryMonitor = GetPrimaryMonitor();
    GetMonitorRects(PrimaryMonitor, &v14, 0);
    cx = v14.right - v14.left;
    cy = v14.bottom - v14.top;
  }
  ppstm = 0LL;
  v10 = SHCreateStreamOnFileEx(a3, 0x1012u, 0x80u, 1, 0LL, &ppstm);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = CWallpaperRenderer::ScaleSpotlightImageHelper(
            (CDesktopWallpaper *)((char *)this + 56),
            a2,
            (const __m128i *)&v14,
            ppstm);
    v11 = v10;
    if ( v10 >= 0 )
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "CDesktopWallpaper::ScaleSpotlightImage Spotlight Image rescaled for height=%d width=%d",
        cy,
        cx);
      v11 = 0;
      goto LABEL_10;
    }
    v12 = 2594LL;
  }
  else
  {
    v12 = 2592LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v10);
LABEL_10:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppstm);
  return v11;
}
