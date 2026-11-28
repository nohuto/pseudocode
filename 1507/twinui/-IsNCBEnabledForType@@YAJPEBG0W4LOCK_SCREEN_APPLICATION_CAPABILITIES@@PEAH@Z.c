/*
 * XREFs of ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180555360
 * Callers:
 *     ?GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGIPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180553C08 (-GetRegisteredNCBEntriesForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUIBackgroundTaskC.c)
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z @ 0x180555300 (-IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180027564 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall IsNCBEnabledForType(const unsigned __int16 *a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v7; // edi
  const wchar_t *v8; // rcx
  unsigned int v9; // r9d
  HLOCAL hMem; // [rsp+30h] [rbp-258h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0;
  v7 = ValidateParams(a3, a1, (unsigned __int16 **)&hMem);
  if ( v7 >= 0 )
  {
    if ( a3 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a3 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a3 != 16 )
        v8 = L"BadKey";
    }
    if ( (int)StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s", hMem, v8, a2) >= 0 )
      SHRegGetBOOLWithREGSAM(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"NCBEnabled", v9, a4);
    LocalFree(hMem);
  }
  return (unsigned int)v7;
}
