/*
 * XREFs of ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x180501864
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804FF8A8 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2)
{
  unsigned int v2; // eax
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax;
  if ( !`CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax )
  {
    v6 = 0;
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MonitorStarvationMax", &v6) < 0 || (v2 = v6) == 0 )
      v2 = 4;
    `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax = v2;
  }
  return *((_DWORD *)this + 684) >= (signed int)(a2 + v2 - 1) && *((_QWORD *)this + 341);
}
