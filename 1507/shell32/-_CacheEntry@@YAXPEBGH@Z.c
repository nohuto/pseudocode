/*
 * XREFs of ?_CacheEntry@@YAXPEBGH@Z @ 0x18001D740
 * Callers:
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180089528 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001D878 (-IsEffectiveLowIL@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CreateShellExtensionsWithAppContainerAce@@YAKXZ @ 0x18025E4A0 (-_CreateShellExtensionsWithAppContainerAce@@YAKXZ.c)
 */

void __fastcall _CacheEntry(LPCWSTR lpValueName, int a2)
{
  int v4; // eax
  const WCHAR *v5; // rdx
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-28h] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-20h] BYREF
  int v9; // [rsp+64h] [rbp-1Ch]
  _FILETIME v10; // [rsp+68h] [rbp-18h]

  if ( (unsigned int)IsEffectiveLowIL() )
  {
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           0,
           4u,
           &hKey) )
    {
      _CreateShellExtensionsWithAppContainerAce();
    }
    else
    {
      RegCloseKey(hKey);
      hKey = 0LL;
    }
  }
  v4 = IsEffectiveLowIL();
  v5 = L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached";
  if ( v4 )
    v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached";
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = 0;
    v10 = SystemTimeAsFileTime;
    *(_DWORD *)Data = a2;
    RegSetValueExW(hKey, lpValueName, 0, 3u, Data, 0x10u);
    RegCloseKey(hKey);
  }
}
