/*
 * XREFs of ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x180507F30
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     IsDesktopSpotlightEnabledWithVideo @ 0x18023422C (IsDesktopSpotlightEnabledWithVideo.c)
 *     ??$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z @ 0x1804FE108 (--$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z.c)
 *     ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ @ 0x180501698 (-HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ @ 0x1805027AC (-UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper(CDesktopWallpaper *this, unsigned __int8 a2)
{
  char v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DesktopWallpaperTelemetry::TraceLoggingInfo("CDesktopWallpaper::PlayPauseSpotlightVideoWallpaper ShouldPause=%d", a2);
  v5[0] = a2 != 0;
  if ( !IsDesktopSpotlightEnabledWithVideo()
    || !CWallpaperRenderer::HasActiveVideoWallpaper((CDesktopWallpaper *)((char *)this + 56)) )
  {
    return 1LL;
  }
  *((_BYTE *)this + 147) = a2 != 0;
  CWallpaperRenderer::UpdateAllVideoWallpapers((CDesktopWallpaper *)((char *)this + 56));
  DesktopWallpaperTelemetry::DesktopSpotlightVideoWallpaperState<bool &>(v5);
  return 0LL;
}
