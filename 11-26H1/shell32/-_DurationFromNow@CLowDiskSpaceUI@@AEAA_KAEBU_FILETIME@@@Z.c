/*
 * XREFs of ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x180155C48
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x180153EC0 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x18015453C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z @ 0x18015473C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180154B48 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1801557A0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DurationFromNow(CLowDiskSpaceUI *this, const struct _FILETIME *a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)a2) & -(__int64)(*(_QWORD *)a2 < *(unsigned __int64 *)&SystemTimeAsFileTime);
}
