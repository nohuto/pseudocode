/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180164D30
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180164FBC (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180086608 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800FA3D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18010F854 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18013DD30 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180165C40 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=5
_UNKNOWN **__fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  _UNKNOWN **result; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rsi
  const WCHAR *v7; // rcx
  HANDLE FirstFileW; // r12
  int v9; // r15d
  __int64 v10; // rsi
  __int64 *v11; // rbx
  size_t *v12; // rdx
  const WCHAR *v13; // r13
  LPWSTR ExtensionW; // rax
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r13
  _QWORD *v18; // [rsp+28h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-D0h]
  __int64 v21; // [rsp+40h] [rbp-C8h]
  __int64 *v22; // [rsp+48h] [rbp-C0h]
  _QWORD *v23; // [rsp+50h] [rbp-B8h]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  __int64 v25; // [rsp+68h] [rbp-A0h]
  _QWORD v26[4]; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v28[4]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v29[5]; // [rsp+D0h] [rbp-38h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+F8h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  result = &retaddr;
  v25 = -2LL;
  v24 = a4;
  v22 = a2;
  v5 = *(_QWORD **)a1;
  v6 = *(_QWORD **)(a1 + 8);
  v23 = v6;
  while ( 1 )
  {
    v18 = v5;
    if ( v5 == v6 )
      break;
    std::wstring::wstring(v28, v5);
    std::wstring::wstring(lpFileName, v28);
    std::wstring::append((__int64)lpFileName, (__int64)L"\\*");
    v7 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v7 = lpFileName[0];
    FirstFileW = FindFirstFileW(v7, &FindFileData);
    v9 = 0;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v10 = v24;
      v11 = v22;
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          std::wstring::wstring(v26, v28);
          std::wstring::append((__int64)v26, (__int64)L"\\");
          std::wstring::append((__int64)v26, (__int64)FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v21 = 0LL;
          v12 = v26;
          if ( v26[3] >= 8uLL )
            v12 = (size_t *)v26[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            v12,
            0xFFFFFFFFFFFFFFFFuLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          v13 = lpsz;
          CharLowerBuffW(lpsz, cchLength[0]);
          ExtensionW = PathFindExtensionW(v13);
          v15 = v11[1];
          v16 = *v11;
          if ( *v11 != v15 )
          {
            v17 = (__int64)ExtensionW;
            do
            {
              if ( !(unsigned int)std::wstring::compare(v16, v17) )
                break;
              v16 += 32LL;
            }
            while ( v16 != v15 );
            if ( v16 != v15 )
            {
              std::wstring::wstring((__int64)v29);
              std::vector<std::wstring>::push_back(v10, v29);
              std::wstring::_Tidy(v29, 1, 0LL);
              ++v9;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          std::wstring::_Tidy(v26, 1, 0LL);
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) && v9 < 5 );
      FindClose(FirstFileW);
      v5 = v18;
      v6 = v23;
    }
    std::wstring::_Tidy(lpFileName, 1, 0LL);
    result = (_UNKNOWN **)std::wstring::_Tidy(v28, 1, 0LL);
    v5 += 4;
  }
  return result;
}
