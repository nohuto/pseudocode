/*
 * XREFs of ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x180441BBC
 * Callers:
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x1803F57DC (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1804416A0 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180088010 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DC7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall ShouldApplyBlueFoldersToFolder(LPCWCH lpString1)
{
  bool v2; // zf
  bool v3; // bl
  PWSTR ppszPath; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-28h] BYREF

  ppszPath = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(lpString2, 0, sizeof(lpString2));
  if ( lpString1
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath),
        v6 = -1LL,
        v7 = -1LL,
        SHGetKnownFolderPath(&FOLDERID_Profile, 0, 0LL, &ppszPath) >= 0)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)lpString2,
              &ppszPath) >= 0
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              lpString2,
              (__int64)L"\\OneDrive") >= 0 )
  {
    v2 = (PathComparePaths(lpString2[0], lpString1) & 0xE) == 0;
  }
  else
  {
    v2 = StrStrIW(lpString1, L"OneDrive") == 0LL;
  }
  v3 = !v2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v3;
}
