/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void CCDBurn::_PruneRemovedDevices(void)
{
  signed int i; // ebx
  int v1; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v4[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    cSubKeys[0] = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      for ( i = cSubKeys[0] - 1; i >= 0; --i )
      {
        if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
        {
          break;
        }
        v4[0] = 0;
        StringCchCopyW(v4, 0x104uLL, L"\\\\?\\");
        StringCchCatW(v4, 260LL, Name);
        StringCchCatW(v4, 260LL, L"\\");
        v1 = 0;
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v4, (unsigned int *)&v1) < 0 )
        {
          pszSubKey[0] = 0;
          StringCchCopyW(
            pszSubKey,
            0x104uLL,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives");
          StringCchCatW(pszSubKey, 260LL, L"\\");
          StringCchCatW(pszSubKey, 260LL, Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v4, 0);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
