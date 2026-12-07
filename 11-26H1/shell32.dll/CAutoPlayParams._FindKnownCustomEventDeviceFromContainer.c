/*
 * XREFs of ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 * Callers:
 *     ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(
        CAutoPlayParams *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  LSTATUS v5; // eax
  int v6; // ebx
  DWORD v7; // ebx
  DWORD i; // edx
  LSTATUS v9; // eax
  bool v10; // sf
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR psz1[40]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+A0h] [rbp-60h] BYREF

  hKey = 0LL;
  v5 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices",
         0,
         0x20019u,
         &hKey);
  v6 = v5;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
  }
  if ( v6 >= 0 )
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchName = 260;
      v9 = RegEnumKeyExW(hKey, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v10 = 1;
      }
      if ( v10 )
      {
        break;
      }
      LODWORD(phkResult) = 39;
      if ( (unsigned int)RegGetValueString(
                           (__int64)hKey,
                           (__int64)Name,
                           (__int64)L"ContainerID",
                           (__int64)psz1,
                           (__int64)phkResult)
        && !StrCmpIW(psz1, a2) )
      {
        v6 = StringCchCopyW(a3, 0x27uLL, Name);
        goto LABEL_13;
      }
      ++v7;
    }
    v6 = -2147024894;
LABEL_13:
    RegCloseKey(hKey);
  }
  return (unsigned int)v6;
}
