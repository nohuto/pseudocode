/*
 * XREFs of ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180526D2C
 * Callers:
 *     ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180522A90 (-IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180526F64 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800BC21C (SHRegSubKeyExistsW.c)
 *     ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180526AAC (-GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall IsAppAlarmCapable(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  int SystemAppDataKey; // ebx
  LSTATUS v6; // eax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  hKey = 0LL;
  SystemAppDataKey = GetSystemAppDataKey(a1, (unsigned int)a2, &hKey);
  if ( SystemAppDataKey >= 0 )
  {
    phkResult = 0LL;
    v6 = RegOpenKeyExW(hKey, L"AlarmCapable", 0, 0x20019u, &phkResult);
    SystemAppDataKey = v6;
    if ( v6 > 0 )
      SystemAppDataKey = (unsigned __int16)v6 | 0x80070000;
    if ( SystemAppDataKey >= 0 )
      *a3 = SHRegSubKeyExistsW(phkResult, a2);
    v7 = phkResult;
    phkResult = 0LL;
    if ( v7 )
      RegCloseKey(v7);
  }
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  return (unsigned int)SystemAppDataKey;
}
