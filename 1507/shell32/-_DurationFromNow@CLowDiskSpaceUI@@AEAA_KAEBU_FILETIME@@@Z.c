/*
 * XREFs of ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18021D2D8
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1801E677C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x18021C0B4 (-_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CLowDiskSpaceUI::_DurationFromNow(CLowDiskSpaceUI *this, const struct _FILETIME *a2)
{
  __int64 dwLowDateTime; // r10
  unsigned __int64 v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = a2->dwLowDateTime;
  v4 = (unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32;
  if ( SystemTimeAsFileTime.dwLowDateTime + v4 <= dwLowDateTime + ((unsigned __int64)a2->dwHighDateTime << 32) )
    return 0LL;
  else
    return v4 + SystemTimeAsFileTime.dwLowDateTime - ((unsigned __int64)a2->dwHighDateTime << 32) - dwLowDateTime;
}
