/*
 * XREFs of ?GetRegkeyFromAppId@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1805DB614
 * Callers:
 *     ?SetSplashScreenProperties@@YAJPEBG000@Z @ 0x1805DB95C (-SetSplashScreenProperties@@YAJPEBG000@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x180554E9C (-GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z.c)
 *     ?CreateStateRegKey@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z @ 0x1805DB194 (-CreateStateRegKey@@YAJPEAXPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall GetRegkeyFromAppId(const unsigned __int16 *a1, HKEY *a2, void **a3)
{
  const unsigned __int16 *v5; // rdx
  int StateHandle; // ebx
  __int64 v7; // r8
  LSTATUS Key; // eax
  HKEY v9; // rcx
  void *v11; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+60h] [rbp-20h] BYREF

  StateHandle = CallerIdentity::GetStateHandle(
                  (CallerIdentity *)L"DefaultBrowser_NOPUBLISHERID",
                  (unsigned __int16 *)&v11,
                  a3);
  if ( StateHandle >= 0 )
  {
    hKey = 0LL;
    StateHandle = CreateStateRegKey(v11, v5, v7, &hKey);
    if ( StateHandle >= 0 )
    {
      memset(lpSubKey, 0, sizeof(lpSubKey));
      StateHandle = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)lpSubKey,
                      (__int64)L"%s!%s",
                      L"DefaultBrowser_NOPUBLISHERID",
                      a1);
      if ( StateHandle >= 0 )
      {
        Key = RegCreateKeyExW(hKey, lpSubKey[0], 0, 0LL, 0, 0x2001Fu, 0LL, a2, 0LL);
        StateHandle = Key;
        if ( Key > 0 )
          StateHandle = (unsigned __int16)Key | 0x80070000;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    }
    CloseState(v11);
    v9 = hKey;
    hKey = 0LL;
    if ( v9 )
      RegCloseKey(v9);
  }
  return (unsigned int)StateHandle;
}
