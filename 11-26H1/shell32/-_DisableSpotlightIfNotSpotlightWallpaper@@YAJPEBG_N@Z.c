/*
 * XREFs of ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1801C9DA8
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C95B0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x180277B70 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180508E08 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18050C070 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB_N0@Z @ 0x180030344 (--$DisableSpotlightConsidered@AEA_NAEA_NAEA_NAEB_NAEA_N@DesktopWallpaperTelemetry@@SAXAEA_N00AEB.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x1800F38BC (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z @ 0x1800F5FB4 (-IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z.c)
 *     ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1802672D0 (-_DesktopSpotlightIconNeedsCleanup@@YA_NXZ.c)
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z @ 0x180277598 (-_RemoveDesktopSpotlightIcon@@YAJ_N@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DisableDesktopSpotlight@@YAXXZ @ 0x1804FAAA4 (-DisableDesktopSpotlight@@YAXXZ.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1804FBF08 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ??$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x1805048C0 (--$DesktopSpotlightAutoDisabled@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 */

__int64 __fastcall _DisableSpotlightIfNotSpotlightWallpaper(unsigned __int16 *a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  bool v7; // di
  const unsigned __int16 *v8; // rcx
  bool v9; // bl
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
        v8 = &pszStart;
        if ( lpsz )
          v8 = lpsz;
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
        if ( v12 && (a2 || !v9 && !v13) )
        {
          DesktopWallpaperTelemetry::DesktopSpotlightAutoDisabled<unsigned short const * &>(&v18);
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
    (void *)v6,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v4);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpsz);
  return v5;
}
