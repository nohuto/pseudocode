/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180164FBC
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180165760 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18013DD30 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180164C04 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@GU-$cha_ea_180164C04.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180164D30 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180165BA0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180165C40 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180165CB0 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180165CB0.c)
 *     SHRegAllocDataW @ 0x1801F77B4 (SHRegAllocDataW.c)
 *     SHRegSetStringW @ 0x1801F7B8C (SHRegSetStringW.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  int v1; // r14d
  unsigned __int64 i; // rbx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // r8
  unsigned int j; // edi
  int v7; // eax
  int v8; // edi
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  _QWORD *v14; // r9
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rsi
  __int64 v17; // rbx
  _QWORD *v18; // r9
  int v19; // eax
  HKEY v20; // rcx
  LPCWSTR *p_pszPath; // [rsp+28h] [rbp-E0h]
  LPCWSTR pszPath; // [rsp+38h] [rbp-D0h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-C8h]
  __int64 v25; // [rsp+48h] [rbp-C0h]
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  PWSTR ppszPath; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  __int128 v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+80h] [rbp-88h]
  __int128 v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int128 v34; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-58h]
  __int64 v36[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-30h]
  _QWORD v39[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v40[4]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR ValueName[264]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v36[1] = -2LL;
  v32 = 0LL;
  v1 = 0;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  for ( i = 0LL; i < 0x58; i += 8LL )
  {
    std::wstring::wstring((__int64)&v37);
    std::vector<std::wstring>::push_back(&v34, &v37);
    std::wstring::_Tidy(&v37, 1, 0LL);
  }
  ppszPath = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v28 = -1LL;
  v29 = -1LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v4 = v3;
  if ( v3 >= 0 )
  {
    std::wstring::wstring((__int64)v39);
    std::wstring::append((__int64)v39, (__int64)L"\\Web\\Wallpaper\\Windows");
    std::vector<std::wstring>::push_back(&v32, v39);
    std::wstring::assign((__int64)v39, (__int64)ppszPath);
    std::wstring::append((__int64)v39, (__int64)L"\\Web\\Wallpaper\\Theme1");
    std::vector<std::wstring>::push_back(&v32, v39);
    SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64)&v32, (__int64 *)&v34, v5, (__int64)&v30);
    v37 = 0LL;
    v38 = 0LL;
    for ( j = 0; j < 5; ++j )
    {
      LODWORD(p_pszPath) = j;
      v7 = StringCchPrintfW((unsigned __int16 *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", p_pszPath);
      v4 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          334LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_46;
      }
      pszPath = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      *(_QWORD *)cchLength = -1LL;
      v25 = -1LL;
      p_pszPath = &pszPath;
      if ( (int)SHRegAllocDataW(
                  -2147483647LL,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName) >= 0
        && PathFileExistsW(pszPath) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
        CharLowerBuffW((LPWSTR)pszPath, cchLength[0]);
        std::wstring::wstring((__int64)v40);
        std::vector<std::wstring>::push_back(&v37, v40);
        std::wstring::_Tidy(v40, 1, 0LL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    phkResult = 0LL;
    if ( RegOpenKeyW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
           &phkResult) )
    {
LABEL_17:
      v11 = 0;
      v12 = *((_QWORD *)&v37 + 1);
      v13 = (__int64)(*((_QWORD *)&v37 + 1) - v37) >> 5;
      if ( v13 )
      {
        while ( 1 )
        {
          LODWORD(p_pszPath) = v11;
          v9 = StringCchPrintfW((unsigned __int16 *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", p_pszPath);
          v4 = v9;
          if ( v9 < 0 )
            break;
          v14 = (_QWORD *)(v37 + 32LL * v11);
          if ( v14[3] >= 8uLL )
            v14 = (_QWORD *)*v14;
          v9 = SHRegSetStringW(
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 v14);
          v4 = v9;
          if ( v9 < 0 )
          {
            v10 = 364LL;
            goto LABEL_42;
          }
          if ( ++v11 >= v13 )
            goto LABEL_26;
        }
        v10 = 363LL;
      }
      else
      {
LABEL_26:
        v15 = 0LL;
        while ( 1 )
        {
          LODWORD(p_pszPath) = v1;
          v9 = StringCchPrintfW((unsigned __int16 *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", p_pszPath);
          v4 = v9;
          if ( v9 < 0 )
            break;
          pszPath = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v25 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          *(_QWORD *)cchLength = -1LL;
          v25 = -1LL;
          p_pszPath = &pszPath;
          if ( (int)SHRegAllocDataW(
                      -2147483647LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      ValueName) < 0 )
          {
            v16 = (__int64)(*((_QWORD *)&v30 + 1) - v30) >> 5;
            if ( v15 < v16 )
            {
              v17 = v30 + 32 * v15;
              while ( *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
                         v36,
                         v37,
                         v12,
                         v17) != v12 )
              {
                ++v15;
                v17 += 32LL;
                if ( v15 >= v16 )
                  goto LABEL_38;
              }
              v18 = (_QWORD *)(v30 + 32 * v15);
              if ( v18[3] >= 8uLL )
                v18 = (_QWORD *)*v18;
              v19 = SHRegSetStringW(
                      -2147483647LL,
                      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                      ValueName,
                      v18);
              v4 = v19;
              if ( v19 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  381LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundsingleton.cpp",
                  (const char *)(unsigned int)v19);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
                goto LABEL_43;
              }
              ++v15;
            }
          }
LABEL_38:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
          if ( (unsigned int)++v1 >= 5 )
          {
            v4 = 0;
            goto LABEL_43;
          }
        }
        v10 = 372LL;
      }
    }
    else
    {
      v8 = 0;
      while ( 1 )
      {
        LODWORD(p_pszPath) = v8;
        v9 = StringCchPrintfW((unsigned __int16 *)ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", p_pszPath);
        v4 = v9;
        if ( v9 < 0 )
          break;
        RegDeleteValueW(phkResult, ValueName);
        if ( (unsigned int)++v8 >= 5 )
          goto LABEL_17;
      }
      v10 = 355LL;
    }
LABEL_42:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_43:
    v20 = phkResult;
    phkResult = 0LL;
    if ( v20 )
      RegCloseKey(v20);
LABEL_46:
    std::vector<std::wstring const>::_Tidy(&v37);
    std::wstring::_Tidy(v39, 1, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      317LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  std::vector<std::wstring const>::_Tidy(&v34);
  std::vector<std::wstring const>::_Tidy(&v30);
  std::vector<std::wstring const>::_Tidy(&v32);
  return v4;
}
