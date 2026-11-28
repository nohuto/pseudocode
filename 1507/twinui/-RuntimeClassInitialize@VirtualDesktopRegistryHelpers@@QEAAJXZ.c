/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x1800EC274
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRegistryHelpers@@@Z @ 0x1800EC14C (--$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVVirtua.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180062938 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall VirtualDesktopRegistryHelpers::RuntimeClassInitialize(HKEY *this)
{
  HKEY *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HKEY v5; // rbx
  HKEY *phkResult; // rax
  unsigned __int32 Key; // eax
  HKEY *v8; // rax
  __int64 v10; // rdx
  DWORD dwOptions; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  v3 = SHCreateSessionKey(4LL, v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (const char *)(unsigned int)v3);
  }
  else
  {
    v5 = hKey;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(this + 2);
    Key = RegCreateKeyExW(v5, L"VirtualDesktops", 0, 0LL, 1u, 3u, 0LL, phkResult, 0LL);
    if ( Key )
    {
      v10 = 83LL;
    }
    else
    {
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(this + 3);
      Key = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VirtualDesktops",
              0,
              0LL,
              0,
              3u,
              0LL,
              v8,
              0LL);
      if ( !Key )
      {
        v4 = 0;
        goto LABEL_5;
      }
      v10 = 84LL;
    }
    v4 = wil::details::in1diag3::Return_Win32PreRelease(
           retaddr,
           (void *)v10,
           (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
           (const char *)Key,
           dwOptions);
  }
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
