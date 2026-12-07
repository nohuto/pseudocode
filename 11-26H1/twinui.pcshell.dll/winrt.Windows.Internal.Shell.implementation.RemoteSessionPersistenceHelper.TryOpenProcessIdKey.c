/*
 * XREFs of ?TryOpenProcessIdKey@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBUhstring@6@I@Z
 * Callers:
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$hstring_convert@I@impl@winrt@@YA?AUhstring@1@I@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?GetKeyPathForSystem@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@6@AEB_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
struct winrt::impl::shared_hstring_header *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::TryOpenProcessIdKey(
        __int64 a1,
        struct winrt::impl::shared_hstring_header *a2,
        winrt::hstring *a3,
        unsigned int a4)
{
  HKEY *phkResult; // rbx
  _QWORD *v7; // r9
  const WCHAR *v8; // rax
  unsigned __int32 v9; // ebx
  HKEY v10; // rax
  char v12[8]; // [rsp+30h] [rbp-49h] BYREF
  HKEY v13; // [rsp+38h] [rbp-41h] BYREF
  struct winrt::impl::shared_hstring_header *v14; // [rsp+40h] [rbp-39h] BYREF
  volatile signed __int32 *v15[2]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v17[2]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v18[32]; // [rsp+78h] [rbp-1h] BYREF
  char v19[32]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v14 = a2;
  v13 = 0LL;
  v12[0] = 1;
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetKeyPathForSystem(
    a1,
    (__int64)v18,
    a3,
    v12);
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v13);
  winrt::impl::hstring_convert<unsigned int>(&v14, a4);
  std::operator+<unsigned short>(v19, (__int64)v18, (__int64)L"\\");
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v14, v16);
  std::wstring::operator std::basic_string_view<unsigned short>(v7, v17);
  winrt::impl::concat_hstring((volatile signed __int32 *)v15, (__int64)v17, (__int64)v16);
  v8 = winrt::hstring::c_str((winrt::hstring *)v15);
  v9 = RegOpenKeyExW(HKEY_CURRENT_USER, v8, 1u, 0xF003Fu, phkResult);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v15);
  std::wstring::_Tidy_deallocate((__int64)v19);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( v9 == 2 )
  {
    goto LABEL_5;
  }
  if ( v9 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      500LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
      (const char *)v9);
LABEL_5:
    v10 = 0LL;
    goto LABEL_6;
  }
  v10 = v13;
  v13 = 0LL;
LABEL_6:
  *(_QWORD *)a2 = v10;
  std::wstring::_Tidy_deallocate((__int64)v18);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v13);
  return a2;
}
