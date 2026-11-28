/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18014B7DC
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148170 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x18014B4C0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801FF898 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(const unsigned __int16 *a1, int a2)
{
  DWORD v3; // edi
  DWORD i; // edx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v6[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &hKey) )
  {
    v3 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); i = v3 )
    {
      if ( (int)StringCchCopyW((char *)v6, 260LL, (char *)L"\\\\?\\") >= 0
        && (int)StringCchCatW(v6, 260LL, (char *)Name) >= 0
        && (int)StringCchCatW(v6, 260LL, (char *)L"\\") >= 0 )
      {
        CCDBurn::_UpdateDiscInfo(v6, 1, a2);
      }
      ++v3;
    }
    RegCloseKey(hKey);
  }
}
