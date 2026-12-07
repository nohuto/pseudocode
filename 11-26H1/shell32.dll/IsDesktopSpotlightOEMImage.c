/*
 * XREFs of ?IsDesktopSpotlightOEMImage@@YA_NPEBG@Z
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ
 *     ?IsCurrentThemeAnOEMTheme@@YA_NXZ
 *     ?IsOEMCustomDesktopSpotlightTheme@@YA_NXZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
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
  volatile signed __int32 *v14; // [rsp+50h] [rbp-10h] BYREF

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
        {
          v6 = lpsz;
        }
        if ( v4 )
        {
          v5 = v4;
        }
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
