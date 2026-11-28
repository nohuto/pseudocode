/*
 * XREFs of ?s_CreateDirectory@@YAXQEBG@Z @ 0x180320B00
 * Callers:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

void __fastcall s_CreateDirectory(const unsigned __int16 *a1)
{
  PWSTR ppszPath; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  LPCWSTR lpPathName[3]; // [rsp+38h] [rbp-18h] BYREF

  ppszPath = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v3 = -1LL;
  v4 = -1LL;
  if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath) >= 0 )
  {
    memset(lpPathName, 0, sizeof(lpPathName));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (wchar_t **)lpPathName,
                L"%s\\Microsoft\\Windows\\Explorer\\%s",
                ppszPath,
                a1) >= 0 )
      CreateDirectoryW(lpPathName[0], 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
}
