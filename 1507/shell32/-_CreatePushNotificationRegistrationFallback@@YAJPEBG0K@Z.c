/*
 * XREFs of ?_CreatePushNotificationRegistrationFallback@@YAJPEBG0K@Z @ 0x18057FC78
 * Callers:
 *     RegisterAppForPushNotificationsWithFallback @ 0x18057FF1C (RegisterAppForPushNotificationsWithFallback.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800B7220 (SHRegSetDWORDW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180558104 (SHRegSetStringW.c)
 */

__int64 __fastcall _CreatePushNotificationRegistrationFallback(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        int a3)
{
  int v4; // ebx
  LSTATUS v5; // eax
  HKEY hKey; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  v4 = StringCchPrintfW(
         SubKey,
         260LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\PushNotifications\\Applications\\%s",
         a2);
  if ( v4 >= 0 )
  {
    v5 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      v4 = SHRegSetStringW(hKey, 0LL, L"PackageMoniker", (BYTE *)L"DefaultBrowser_NOPUBLISHERID");
      if ( v4 < 0
        || (v4 = SHRegSetDWORDW(hKey, 0LL, L"Capabilities", a3), v4 < 0)
        || (v4 = SHRegSetDWORDW(hKey, 0LL, L"ApplicationType", 0x10000000), v4 < 0) )
      {
        RegDeleteKeyExW(hKey, 0LL, 0, 0);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v4;
}
