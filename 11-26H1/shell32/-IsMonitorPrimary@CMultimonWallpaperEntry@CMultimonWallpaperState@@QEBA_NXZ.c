/*
 * XREFs of ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x1805017A0
 * Callers:
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z @ 0x18027AE88 (-PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z.c)
 *     ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x180501770 (-IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this)
{
  HMONITOR v1; // rcx
  char v2; // bl
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v1 = (HMONITOR)*((_QWORD *)this + 341);
  v2 = 0;
  if ( v1 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v1, &mi) )
      return mi.dwFlags & 1;
  }
  return v2;
}
