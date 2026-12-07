/*
 * XREFs of ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_DurationFromNow(CLowDiskSpaceUI *this, const struct _FILETIME *a2)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)a2) & -(__int64)(*(_QWORD *)a2 < *(unsigned __int64 *)&SystemTimeAsFileTime);
}
