/*
 * XREFs of ?CreateStateRegKey@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1805DB194
 * Callers:
 *     ?GetRegkeyFromAppId@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1805DB614 (-GetRegkeyFromAppId@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateStateRegKey(void *a1, const unsigned __int16 *a2, __int64 a3, HKEY *a4)
{
  int Error; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LSTATUS Key; // eax
  HKEY v12; // rcx
  HKEY v13; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-60h]
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  HKEY v19; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v17 = 0;
  if ( (unsigned int)GetSystemAppDataKey(a1, 0LL, 0LL, &v17) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 && v17 )
    {
      lpSubKey = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, 0LL, v17, (__int64)phkResult, (char **)&lpSubKey);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        if ( (unsigned int)GetSystemAppDataKey(a1, &hKey, lpSubKey, &v17)
          || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          if ( L"SplashScreen" )
          {
            v19 = 0LL;
            v10 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &v19, 0LL);
            Error = v10;
            if ( v10 > 0 )
              Error = (unsigned __int16)v10 | 0x80070000;
            if ( Error >= 0 )
            {
              Key = RegCreateKeyExW(v19, L"SplashScreen", 0, 0LL, 0, 0x2001Fu, 0LL, a4, 0LL);
              Error = Key;
              if ( Key > 0 )
                Error = (unsigned __int16)Key | 0x80070000;
            }
            v12 = v19;
            v19 = 0LL;
            if ( v12 )
              RegCloseKey(v12);
          }
          else
          {
            v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x2001Fu, a4);
            Error = v9;
            if ( v9 > 0 )
              Error = (unsigned __int16)v9 | 0x80070000;
          }
        }
        v13 = hKey;
        hKey = 0LL;
        if ( v13 )
          RegCloseKey(v13);
      }
      CoTaskMemFree((LPVOID)lpSubKey);
    }
  }
  return (unsigned int)Error;
}
