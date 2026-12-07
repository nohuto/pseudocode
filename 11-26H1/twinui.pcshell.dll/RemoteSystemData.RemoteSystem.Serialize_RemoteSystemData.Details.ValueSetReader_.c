/*
 * XREFs of ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$unbox_value@Uhstring@winrt@@@winrt@@YA?AUhstring@0@AEBUIInspectable@Foundation@Windows@0@@Z
 *     ??$unbox_value_type@_KAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YA_KAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??$unbox_value_type@GAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YAGAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??$unbox_value_type@IAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YAIAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Frontline@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall RemoteSystemData::RemoteSystem::Serialize<RemoteSystemData::Details::ValueSetReader>(
        __int64 a1,
        void (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  char *v4; // rax
  const char *v5; // r9
  char v6; // bl
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rdx
  char v9; // al
  char *v10; // rax
  const char *v11; // r9
  char v12; // al
  char *v13; // rax
  const char *v14; // r9
  char v15; // al
  __int64 v16; // r8
  char *v17; // rax
  const char *v18; // r9
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v21[2]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v22[4]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  std::wstring::wstring((__int64)v24, (__int64)&RemoteSystemData::RemoteSystem::defaultPrefix);
  v4 = std::operator+<unsigned short>((char *)v23, (__int64)v24, (__int64)RemoteSystemData::Properties::Id);
  std::wstring::operator std::basic_string_view<unsigned short>(v4, v21);
  winrt::param::hstring::hstring((__int64)v22, (__int64 *)v21);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    a2,
    (winrt *)&v20,
    v22);
  v6 = 1;
  if ( v20 )
  {
    v7 = winrt::unbox_value<winrt::hstring>(v21, &v20);
    if ( (volatile signed __int32 **)a1 != v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a1, v8);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(v21);
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    v9 = 0;
  }
  else
  {
    v9 = 1;
  }
  if ( v9 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      54LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v5);
  }
  std::wstring::_Tidy_deallocate((__int64)v23);
  v10 = std::operator+<unsigned short>((char *)v22, (__int64)v24, (__int64)RemoteSystemData::Properties::State);
  std::wstring::operator std::basic_string_view<unsigned short>(v10, v21);
  winrt::param::hstring::hstring((__int64)v23, (__int64 *)v21);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    a2,
    (winrt *)&v20,
    v23);
  if ( v20 )
  {
    *(_DWORD *)(a1 + 8) = winrt::impl::unbox_value_type<unsigned int,winrt::Windows::Foundation::IInspectable const &>(&v20);
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    v12 = 0;
  }
  else
  {
    v12 = 1;
  }
  if ( v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      55LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v11);
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  v13 = std::operator+<unsigned short>(
          (char *)v22,
          (__int64)v24,
          (__int64)RemoteSystemData::Properties::UpdateTimestamp);
  std::wstring::operator std::basic_string_view<unsigned short>(v13, v21);
  winrt::param::hstring::hstring((__int64)v23, (__int64 *)v21);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    a2,
    (winrt *)&v20,
    v23);
  if ( v20 )
  {
    *(_QWORD *)(a1 + 16) = winrt::impl::unbox_value_type<unsigned __int64,winrt::Windows::Foundation::IInspectable const &>(&v20);
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    v15 = 0;
  }
  else
  {
    v15 = 1;
  }
  if ( v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      56LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v14);
  }
  std::wstring::_Tidy_deallocate((__int64)v22);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
    1u,
    v16);
  if ( !(unsigned int)CloudPCHelpers::GetCloudPCMode() )
  {
    v17 = std::operator+<unsigned short>((char *)v22, (__int64)v24, (__int64)RemoteSystemData::Properties::TimeOut);
    std::wstring::operator std::basic_string_view<unsigned short>(v17, v21);
    winrt::param::hstring::hstring((__int64)v23, (__int64 *)v21);
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
      a2,
      (winrt *)&v20,
      v23);
    if ( v20 )
    {
      *(_WORD *)(a1 + 24) = winrt::impl::unbox_value_type<unsigned short,winrt::Windows::Foundation::IInspectable const &>((__int64 (__fastcall ****)(_QWORD, void *, __int64 **))&v20);
      if ( v20 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
      }
      v6 = 0;
    }
    if ( v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        61LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
        v18);
    }
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  return std::wstring::_Tidy_deallocate((__int64)v24);
}
