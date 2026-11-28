/*
 * XREFs of SHRegSubKeyExistsW @ 0x180386CA4
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180393DF0 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?GetRegisteredTypesForApp@@YA?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z @ 0x180397344 (-GetRegisteredTypesForApp@@YA-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG@Z.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1803976DC (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegSubKeyExistsW(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
