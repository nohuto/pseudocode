/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x1800F38F8
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18050C070 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800F3BAC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1802AA98C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(LPCWCH lpString2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  unsigned int v4; // esi
  int v5; // eax
  WCHAR *v6; // rdi
  unsigned int i; // edi
  unsigned int v8; // edi
  const unsigned __int16 *v9; // r9
  __int64 v10; // rax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  unsigned int *v13; // [rsp+28h] [rbp-D8h]
  LPCWSTR pszPath[3]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v16[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !*lpString2 || IsDesktopSpotlightEnabled() )
    return 0LL;
  v2 = 0;
  v3 = 0;
  `eh vector constructor iterator'(
    v16,
    0x18uLL,
    5uLL,
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free);
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    bIgnoreCase[0] = v4;
    v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath[0] = 0LL;
      pszPath[1] = (LPCWSTR)-1LL;
      pszPath[2] = (LPCWSTR)-1LL;
      v5 = SHRegAllocData(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             ValueName,
             2,
             (void **)pszPath,
             v13);
      v6 = (WCHAR *)pszPath[0];
      if ( v5 >= 0 && PathFileExistsW(pszPath[0]) && CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v16[3 * v3++],
               v6,
               0xFFFFFFFFFFFFFFFFuLL);
      if ( v6 )
        CoTaskMemFree(v6);
    }
    ++v4;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      bIgnoreCase[0] = i;
      v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= 5 )
        break;
      bIgnoreCase[0] = v8;
      v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v8 )
        {
          v9 = lpString2;
LABEL_27:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 v9);
          goto LABEL_28;
        }
        v10 = v8 - 1;
        if ( (unsigned int)v10 < v3 )
        {
          v9 = v16[3 * v10];
          goto LABEL_27;
        }
      }
LABEL_28:
      ++v8;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    v16,
    0x18uLL,
    5uLL,
    (void (*)(void *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free);
  return (unsigned int)v2;
}
