/*
 * XREFs of ?IsSameMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NAEBUtagRECT@@@Z @ 0x180135FB4
 * Callers:
 *     ?GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z @ 0x180135F54 (-GetImageForMonitor@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsSameMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        const struct tagRECT *a2)
{
  HMONITOR v2; // rcx
  char v4; // bl
  RECT rc1; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HMONITOR)*((_QWORD *)this + 341);
  v4 = 0;
  rc1 = 0LL;
  if ( GetMonitorRects(v2, &rc1, 0) )
    return EqualRect(&rc1, a2);
  return v4;
}
