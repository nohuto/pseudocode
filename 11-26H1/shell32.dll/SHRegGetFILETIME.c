/*
 * XREFs of ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ
 *     TryToResetToRecommendedApp
 * Callees:
 *     __security_check_cookie
 */

int __fastcall SHRegGetFILETIME(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, struct _FILETIME *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
  {
    goto LABEL_6;
  }
  if ( v7 != 8 )
  {
    result = -2147467259;
LABEL_6:
    *a4 = 0LL;
  }
  return result;
}
