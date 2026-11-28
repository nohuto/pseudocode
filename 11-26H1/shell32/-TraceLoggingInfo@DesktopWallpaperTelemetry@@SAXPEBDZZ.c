/*
 * XREFs of ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90
 * Callers:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z @ 0x1800F53D4 (-IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z.c)
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z @ 0x1800F5624 (-IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C99B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180277598 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18027A1C0 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x18027A5D4 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     _lambda_715ed22b9b510a2264f503cf468573e2_::operator() @ 0x1803967A0 (_lambda_715ed22b9b510a2264f503cf468573e2_--operator().c)
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180396B60 (-Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804FAAA4 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804FB2A8 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z @ 0x1804FC260 (-IsDesktopSpotlightOEMImage@@YA_NPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FCCA4 (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804FCD04 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FCD64 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x180507F30 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 *     ?ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z @ 0x1805089D0 (-ScaleSpotlightImageFile@CDesktopWallpaper@@UEAAJPEBG0UtagSIZE@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z @ 0x180019DC4 (-get@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1800F3FFC (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void DesktopWallpaperTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  __int64 *v1; // rax
  va_list va; // [rsp+48h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)v1, a1, va);
}
