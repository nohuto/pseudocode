/*
 * XREFs of ?SaveIdToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEB_KAEBUhstring@6@AEB_N@Z
 * Callers:
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SaveWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetKeyPathForSystem@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@6@AEB_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
HKEY *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveIdToStorage(
        __int64 a1,
        HKEY *a2,
        unsigned __int64 *a3,
        winrt::hstring *a4,
        _BYTE *a5)
{
  HKEY *phkResult; // r15
  __int64 KeyPathForSystem; // rax
  unsigned __int32 Key; // ebx
  HKEY *v12; // rbx
  _WORD *v13; // rax
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // ebx
  HKEY v16; // rax
  HKEY hKey; // [rsp+50h] [rbp-51h] BYREF
  HKEY v19[2]; // [rsp+58h] [rbp-49h] BYREF
  LPCWSTR lpSubKey[9]; // [rsp+68h] [rbp-39h] BYREF
  _WORD v21[3]; // [rsp+B2h] [rbp+11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  KeyPathForSystem = winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetKeyPathForSystem(
                       a1,
                       (__int64)lpSubKey,
                       a4,
                       a5);
  if ( *(_QWORD *)(KeyPathForSystem + 24) > 7uLL )
  {
    KeyPathForSystem = *(_QWORD *)KeyPathForSystem;
  }
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)KeyPathForSystem, 0, 0LL, 1u, 0xF003Fu, 0LL, phkResult, 0LL);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  if ( Key )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      286LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)Key);
    *a2 = 0LL;
  }
  else
  {
    v19[0] = 0LL;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v19);
    v13 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v21, *a3);
    std::wstring::wstring((__int64)lpSubKey, v13, v21);
    v14 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
    {
      v14 = lpSubKey[0];
    }
    v15 = RegCreateKeyExW(hKey, v14, 0, 0LL, 1u, 0xF003Fu, 0LL, v12, 0LL);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    if ( v15 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        307LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v15);
      v16 = 0LL;
    }
    else
    {
      v16 = v19[0];
      v19[0] = 0LL;
    }
    *a2 = v16;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return a2;
}
