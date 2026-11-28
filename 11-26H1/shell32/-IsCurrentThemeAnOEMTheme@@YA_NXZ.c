/*
 * XREFs of ?IsCurrentThemeAnOEMTheme@@YA_NXZ @ 0x1804FBDF8
 * Callers:
 *     ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z @ 0x1804FC260 (-IsDesktopSpotlightOEMImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180175514 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

// Hidden C++ exception states: #wind=1
bool IsCurrentThemeAnOEMTheme(void)
{
  bool v0; // bl
  LPWSTR lpsz; // [rsp+20h] [rbp-28h] BYREF
  __int64 cchLength; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  v0 = 0;
  lpsz = 0LL;
  cchLength = 0LL;
  v4 = 0LL;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              &lpsz,
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes",
              L"CurrentTheme") >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength);
    v0 = wcsstr(lpsz, L"oem.theme") != 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
  return v0;
}
