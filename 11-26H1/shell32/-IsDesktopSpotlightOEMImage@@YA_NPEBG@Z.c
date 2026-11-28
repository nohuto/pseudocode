/*
 * XREFs of ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z @ 0x1804FC260
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800F3F90 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802336D8 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ @ 0x1804FB044 (-GetOEMDefaultContentSpotlightPath@@YA-AUhstring@winrt@@XZ.c)
 *     ?IsCurrentThemeAnOEMTheme@@YA_NXZ @ 0x1804FBDF8 (-IsCurrentThemeAnOEMTheme@@YA_NXZ.c)
 *     ?IsOEMCustomDesktopSpotlightTheme@@YA_NXZ @ 0x1804FC3CC (-IsOEMCustomDesktopSpotlightTheme@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsDesktopSpotlightOEMImage(unsigned __int16 *a1)
{
  bool v2; // bl
  unsigned __int16 *v3; // rax
  LPWSTR v4; // rbx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rdx
  LPWSTR lpsz; // [rsp+20h] [rbp-40h] BYREF
  DWORD cchLength[2]; // [rsp+28h] [rbp-38h]
  __int64 v10; // [rsp+30h] [rbp-30h]
  LPWSTR Str; // [rsp+38h] [rbp-28h] BYREF
  DWORD v12[2]; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  void *v14; // [rsp+50h] [rbp-10h] BYREF

  v2 = 0;
  if ( IsCurrentThemeAnOEMTheme() && IsOEMCustomDesktopSpotlightTheme() )
  {
    GetOEMDefaultContentSpotlightPath(&v14);
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v10 = 0LL;
    v3 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v14);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpsz,
                v3,
                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      Str = 0LL;
      *(_QWORD *)v12 = 0LL;
      v13 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&Str,
                  a1,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&Str);
        v4 = Str;
        CharLowerBuffW(Str, v12[0]);
        v5 = &pszStart;
        v6 = &pszStart;
        if ( lpsz )
          v6 = lpsz;
        if ( v4 )
          v5 = v4;
        v2 = wcsstr(v5, v6) != 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&Str);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightOEMImage()=%d", v2);
  return v2;
}
