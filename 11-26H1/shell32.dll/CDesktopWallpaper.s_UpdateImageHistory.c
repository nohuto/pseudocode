/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(WCHAR *lpString2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  unsigned int v4; // esi
  int v5; // eax
  WCHAR *v6; // rdi
  unsigned int i; // edi
  unsigned int v8; // edi
  unsigned __int16 *v9; // r9
  __int64 v10; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  LPCWSTR pszPath[3]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( !*lpString2 || IsDesktopSpotlightEnabled((__int64)lpString2) )
  {
    return 0LL;
  }
  v2 = 0;
  v3 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free;
  `eh vector constructor iterator'(
    (char *)v15,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
    {
      break;
    }
    LODWORD(bIgnoreCase) = v4;
    v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath[0] = 0LL;
      pszPath[1] = (LPCWSTR)-1LL;
      pszPath[2] = (LPCWSTR)-1LL;
      v5 = SHRegAllocData(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             ValueName,
             2u,
             (void **)pszPath);
      v6 = (WCHAR *)pszPath[0];
      if ( v5 >= 0 && PathFileExistsW(pszPath[0]) && CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
      {
        v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v15[3 * v3++],
               v6,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      if ( v6 )
      {
        CoTaskMemFree(v6);
      }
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
      LODWORD(bIgnoreCase) = i;
      v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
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
      {
        break;
      }
      LODWORD(bIgnoreCase) = v8;
      v2 = StringCchPrintfW(ValueName, 0x104uLL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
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
                 (BYTE *)v9);
          goto LABEL_28;
        }
        v10 = v8 - 1;
        if ( (unsigned int)v10 < v3 )
        {
          v9 = v15[3 * v10];
          goto LABEL_27;
        }
      }
LABEL_28:
      ++v8;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v15,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free);
  return (unsigned int)v2;
}
