/*
 * XREFs of ??R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ
 * Callers:
 *     ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_51069a2d1923ee6f4464d2052cb3b0c3_::operator()(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  __int64 v6; // rdx
  const BYTE *v7; // rcx
  __int64 v8; // rax
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (LPVOID *)lpSubKey,
         (wchar_t *)L"%s\\%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore",
         **a1,
         *a1[1]);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v6 = 35LL;
    }
    else
    {
      v7 = (const BYTE *)*a1[2];
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( *(_WORD *)&v7[2 * v8] );
      Key = RegSetValueExW(hKey, L"contentId", 0, 1u, v7, 2 * v8 + 2);
      if ( !Key )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        v3 = 0;
        goto LABEL_11;
      }
      v6 = 38LL;
    }
    v3 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v6,
           (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
           (const char *)Key);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"shell\\shell32\\banners\\storageproviderbanners.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)lpSubKey);
  return v3;
}
