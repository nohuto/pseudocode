/*
 * XREFs of ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180128BFC
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z @ 0x18012818C (-LaunchStoreForError@@YAJJPEBG0IW4_PackageOrigin@@_K_N@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18001C9A8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800787AC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18007E5D0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800953B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall QueryIgnoreListForPFN(HSTRING *a1)
{
  HKEY *phkResult; // rax
  DWORD v3; // eax
  DWORD v4; // ebx
  char v5; // di
  LSTATUS v6; // esi
  unsigned __int64 v7; // r8
  DWORD cSubKeys[2]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+80h] [rbp-88h] BYREF
  DWORD cbMaxValueLen; // [rsp+84h] [rbp-84h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+88h] [rbp-80h] BYREF
  DWORD cValues; // [rsp+8Ch] [rbp-7Ch] BYREF
  DWORD cbMaxClassLen; // [rsp+90h] [rbp-78h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+94h] [rbp-74h] BYREF
  DWORD cchClass; // [rsp+98h] [rbp-70h] BYREF
  DWORD cchName; // [rsp+9Ch] [rbp-6Ch] BYREF
  _FILETIME ftLastWriteTime; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Name[256]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Class; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v23[526]; // [rsp+2AAh] [rbp+1A2h] BYREF

  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\MSIXVCRemediation\\IgnoreList", 0, 0x20019u, phkResult) )
  {
    Class = 0;
    memset_0(v23, 0, 0x206uLL);
    cchClass = 260;
    cSubKeys[0] = 0;
    cbMaxSubKeyLen = 0;
    cbMaxClassLen = 0;
    cValues = 0;
    cbMaxValueNameLen = 0;
    cbMaxValueLen = 0;
    cbSecurityDescriptor = 0;
    ftLastWriteTime = 0LL;
    RegQueryInfoKeyW(
      hKey,
      &Class,
      &cchClass,
      0LL,
      cSubKeys,
      &cbMaxSubKeyLen,
      &cbMaxClassLen,
      &cValues,
      &cbMaxValueNameLen,
      &cbMaxValueLen,
      &cbSecurityDescriptor,
      &ftLastWriteTime);
    v3 = cSubKeys[0];
    if ( cSubKeys[0] )
    {
      v4 = 0;
      v5 = 1;
      while ( v4 < v3 )
      {
        cchName = 255;
        v6 = RegEnumKeyExW(hKey, v4, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        string = 0LL;
        v7 = -1LL;
        do
          ++v7;
        while ( Name[v7] );
        if ( v7 <= 0xFFFFFFFF )
          Microsoft::WRL::Wrappers::HString::Set(&string, Name, v7);
        if ( !v6 && Microsoft::WRL::Wrappers::operator==(a1, &string) )
        {
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_14;
        }
        WindowsDeleteString(string);
        string = 0LL;
        ++v4;
        v3 = cSubKeys[0];
      }
    }
  }
  v5 = 0;
LABEL_14:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v5;
}
