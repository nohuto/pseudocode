/*
 * XREFs of ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DesktopSpotlightVideoWallpaperState@AEA_N@DesktopWallpaperTelemetry@@SAXAEA_N@Z
 *     ?HasActiveVideoWallpaper@CWallpaperRenderer@@QEBA_NXZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 *     IsDesktopSpotlightEnabledWithVideo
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
