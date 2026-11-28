/*
 * XREFs of ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x1804BB368
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804BB758 (-_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_PO.c)
 * Callees:
 *     ?GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z @ 0x180038E54 (-GetMonitorRects@@YAHPEAUHMONITOR__@@PEAUtagRECT@@H@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x180156948 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HMONITOR *__fastcall CMultimonWallpaperState::_GetEntryForMonitor(HDPA *this, RECT *lprc2)
{
  __int64 v2; // rbx
  int i; // edi
  HMONITOR *Ptr; // rsi
  RECT rc1; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  for ( i = 0; i < (int)CMultimonWallpaperState::GetCount((CMultimonWallpaperState *)this); ++i )
  {
    Ptr = (HMONITOR *)g_pfn_DPA_GetPtr(*this, i);
    if ( (unsigned int)GetMonitorRects(Ptr[185], &rc1, 0) && EqualRect(&rc1, lprc2) )
      return Ptr;
  }
  return (HMONITOR *)v2;
}
