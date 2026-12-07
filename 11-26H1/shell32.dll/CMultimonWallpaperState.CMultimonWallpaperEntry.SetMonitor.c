/*
 * XREFs of ?SetMonitor@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAXPEAUHMONITOR__@@@Z
 * Callers:
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::SetMonitor(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  *((_DWORD *)this + 685) = 0;
  *((_QWORD *)this + 341) = a2;
  if ( a2 )
  {
    v3 = 0LL;
    if ( (unsigned int)GetMonitorRects(a2, (__int64)&v3, 0LL) )
    {
      *((_DWORD *)this + 685) = (DWORD2(v3) - (int)v3 > HIDWORD(v3) - DWORD1(v3)) + 1;
    }
  }
}
