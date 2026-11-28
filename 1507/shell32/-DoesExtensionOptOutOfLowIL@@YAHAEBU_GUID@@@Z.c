/*
 * XREFs of ?DoesExtensionOptOutOfLowIL@@YAHAEBU_GUID@@@Z @ 0x18025DF90
 * Callers:
 *     SHExtCoCreateLocalServerLowIL @ 0x18025EEA8 (SHExtCoCreateLocalServerLowIL.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall DoesExtensionOptOutOfLowIL(const struct _GUID *a1)
{
  unsigned int v1; // ebx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  char v6[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[168]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  if ( (int)SHStringFromGUIDW(a1, v6, 39LL) >= 0
    && (int)StringCchCopyW((char *)SubKey, 167LL, (char *)L"Software\\Classes\\CLSID\\") >= 0
    && (int)StringCchCatW(SubKey, 167LL, v6) >= 0
    && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x101u, &hkey)
     || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x201u, &hkey)) )
  {
    pcbData = 4;
    if ( !RegGetValueW(hkey, 0LL, L"DisableLowILProcessIsolation", 0x18u, 0LL, &pvData, &pcbData) && pvData )
      v1 = 1;
    RegCloseKey(hkey);
  }
  return v1;
}
