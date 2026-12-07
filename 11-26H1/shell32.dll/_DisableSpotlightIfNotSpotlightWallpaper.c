/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 * Callees:
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 *     ?DisableDesktopSpotlight@@YAXXZ
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(unsigned __int16 *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  bool v7; // di
  unsigned __int16 *v8; // rcx
  unsigned __int8 v9; // bl
  bool v11; // [rsp+30h] [rbp-40h] BYREF
  bool v12; // [rsp+31h] [rbp-3Fh] BYREF
  bool v13; // [rsp+32h] [rbp-3Eh] BYREF
  char v14[5]; // [rsp+33h] [rbp-3Dh] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-38h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  char v19[8]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = a1;
  v19[0] = a2;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v17 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    CharLowerBuffW(lpsz, cchLength[0]);
    v13 = 0;
    v4 = IsDesktopSpotlightDefaultFallbackImage(a1, &v13);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v11 = 0;
      v12 = 0;
      _IsSpotlightEnabled(&v11, &v12);
      v7 = v11;
      if ( v11 )
      {
        v8 = (unsigned __int16 *)&pszStart;
        if ( lpsz )
        {
          v8 = lpsz;
        }
        v9 = IsDesktopSpotlightImage(v8);
      }
      else
      {
        v9 = 0;
      }
      v14[0] = v9;
      DesktopWallpaperTelemetry::DisableSpotlightConsidered<bool &,bool &,bool &,bool const &,bool &>(
        &v11,
        (char *)&v12,
        (char *)&v13,
        v14,
        v19);
      if ( v7 )
      {
        if ( v12 && (a2 || !(v9 | v13)) )
        {
          DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>((__int64 *)&v18);
          v4 = _RemoveDesktopSpotlightIcon(0);
          v5 = v4;
          if ( v4 < 0 )
          {
            v6 = 626LL;
            goto LABEL_5;
          }
          DisableDesktopSpotlight();
        }
      }
      else if ( _DesktopSpotlightIconNeedsCleanup() )
      {
        v4 = _RemoveDesktopSpotlightIcon(0);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 632LL;
          goto LABEL_5;
        }
      }
      v5 = 0;
      goto LABEL_19;
    }
    v6 = 613LL;
  }
  else
  {
    v6 = 609LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v4);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
  return v5;
}
