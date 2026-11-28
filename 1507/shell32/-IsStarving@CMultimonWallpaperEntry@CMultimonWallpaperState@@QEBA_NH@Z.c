/*
 * XREFs of ?IsStarving@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NH@Z @ 0x1804B8E84
 * Callers:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804B75BC (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        int a2)
{
  int v2; // eax
  char v3; // bl
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax;
  v3 = 0;
  if ( !`CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax )
  {
    if ( SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"MonitorStarvationMax", &v7) < 0
      || (v2 = v7) == 0 )
    {
      v2 = 4;
    }
    `CMultimonWallpaperState::CMultimonWallpaperEntry::IsStarving'::`2'::s_cStarvationMax = v2;
  }
  if ( *((_DWORD *)this + 372) >= a2 + v2 - 1 && *((_QWORD *)this + 185) )
    return 1;
  return v3;
}
