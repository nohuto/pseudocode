/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z @ 0x1800E8598
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x1800E84EC (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180137720 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        HMONITOR a2)
{
  struct tagRECT v3; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 685) = 0;
  *((_QWORD *)this + 341) = a2;
  if ( a2 )
  {
    v3 = 0LL;
    if ( GetMonitorRects(a2, &v3, 0) )
      *((_DWORD *)this + 685) = (v3.right - v3.left > v3.bottom - v3.top) + 1;
  }
}
