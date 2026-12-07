/*
 * XREFs of ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0LaunchUriData@implementation@Shell@Internal@Windows@winrt@@AEAA@AEBUhstring@5@0AEBW4Mode@CloudPCHelpers@@AEBW4BootModeType@8@AEB_N33333@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@AEBUhstring@winrt@@@Z
 *     ?Other@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?to_multimap@implementation@Shell@Internal@Windows@winrt@@YA@AEBUWwwFormUrlDecoder@Foundation@45@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=10
winrt::Windows::Internal::Shell::implementation::LaunchUriData **__fastcall winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(
        winrt::Windows::Internal::Shell::implementation::LaunchUriData **a1,
        __int64 **a2)
{
  __int64 **v2; // rsi
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **v3; // r14
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **result; // rax
  __int64 *v6; // rax
  bool v7; // bl
  __int64 *v8; // rax
  bool v9; // bl
  __int64 **v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  __int64 **v13; // rax
  volatile signed __int32 **v14; // rax
  volatile signed __int32 *v15; // rdx
  __int64 **v16; // rax
  const struct winrt::Windows::Foundation::WwwFormUrlDecoder *v17; // rax
  __int64 v18; // r8
  const unsigned __int16 *v19; // rax
  wchar_t *v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  void **v23; // rax
  void **v24; // rax
  void **v25; // rax
  const char *v26; // r9
  bool v27; // [rsp+60h] [rbp-98h] BYREF
  bool v28; // [rsp+61h] [rbp-97h] BYREF
  bool v29; // [rsp+62h] [rbp-96h] BYREF
  bool v30; // [rsp+63h] [rbp-95h] BYREF
  bool v31; // [rsp+64h] [rbp-94h] BYREF
  bool v32; // [rsp+65h] [rbp-93h] BYREF
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v33; // [rsp+68h] [rbp-90h] BYREF
  volatile signed __int32 *v34; // [rsp+70h] [rbp-88h] BYREF
  void *v35[2]; // [rsp+78h] [rbp-80h] BYREF
  volatile signed __int32 *v36; // [rsp+88h] [rbp-70h] BYREF
  volatile signed __int32 *v37; // [rsp+90h] [rbp-68h] BYREF
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **v38; // [rsp+98h] [rbp-60h]
  int v39; // [rsp+A0h] [rbp-58h] BYREF
  int v40[3]; // [rsp+A4h] [rbp-54h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+B0h] [rbp-48h] BYREF
  wchar_t String[4]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v38 = a1;
  v35[0] = a2;
  winrt::hstring::hstring((winrt::hstring *)&v36, &pvData);
  winrt::hstring::hstring((winrt::hstring *)&v37, &pvData);
  v39 = 0;
  v32 = 0;
  v31 = 0;
  v30 = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  v34 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, &v34) )
  {
    *v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
    return v3;
  }
  else
  {
    try
    {
      v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
             v2,
             &v34);
      v7 = winrt::operator==(v6, &c_remoteSystemProviderUriSchemeForBoot);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
      if ( v7 )
      {
        v40[0] = 1;
        winrt::hstring::operator=(&v36, (__int64 *)&c_bootSystemId);
      }
      else
      {
        v8 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Other(
               v2,
               &v34);
        v9 = winrt::operator==(v8, &c_remoteSystemProviderUriScheme);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
        if ( !v9 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "Invalid launchUri protocol scheme name!!");
          throw (std::exception *)pExceptionObject;
        }
        v40[0] = 0;
        try
        {
          v10 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                              v2,
                              &v33);
          *(_QWORD *)String = c_remoteDesktopIdQueryParam;
          v11 = (volatile signed __int32 **)winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
                                              v10,
                                              &v34,
                                              (__int64 *)String);
          if ( &v36 != v11 )
          {
            v12 = *v11;
            *v11 = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(&v36, v12);
          }
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
        }
        catch ( ... )
        {
          winrt::hstring::operator=(&v36, &c_hostSystemId);
          v3 = v38;
          v2 = (__int64 **)v35[0];
        }
      }
      try
      {
        v13 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                            v2,
                            &v34);
        *(_QWORD *)String = c_correlationIdQueryParam;
        v14 = (volatile signed __int32 **)winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
                                            v13,
                                            &v33,
                                            (__int64 *)String);
        if ( &v37 != v14 )
        {
          v15 = *v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v37, v15);
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v33);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
      }
      catch ( ... )
      {
        v3 = v38;
        v2 = (__int64 **)v35[0];
      }
      try
      {
        v16 = (__int64 **)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                            v2,
                            &v33);
        *(_QWORD *)String = c_supportBluetoothSettingsQueryParam;
        winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
          v16,
          &v34,
          (__int64 *)String);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
        v32 = winrt::operator==((__int64)&v34, (__int64)L"true");
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
      }
      catch ( ... )
      {
        v3 = v38;
        v2 = (__int64 **)v35[0];
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
        1u,
        3u);
      v17 = (const struct winrt::Windows::Foundation::WwwFormUrlDecoder *)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                                                                            v2,
                                                                            &v33);
      winrt::Windows::Internal::Shell::implementation::to_multimap(
        (winrt::Windows::Internal::Shell::implementation *)v35,
        v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
        1u);
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v35,
        &v34,
        &c_bootModeTypeQueryParam);
      if ( v34 != v35[0] )
      {
        try
        {
          v19 = winrt::hstring::c_str((winrt::hstring *)(v34 + 10));
          std::wstring::wstring((__int64)String, (__int64)v19);
          v39 = std::stoi(String, v20, v21);
          std::wstring::_Tidy_deallocate((__int64)String);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x83,
            (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
            v22);
          v3 = v38;
        }
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
        1u,
        v18);
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v35,
        &v33,
        &c_supportSystemSoundSettings);
      if ( v33 != v35[0] )
      {
        v31 = winrt::operator==((__int64)v33 + 40, (__int64)L"true");
      }
      v23 = (void **)std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                       (__int64 *)v35,
                       &v33,
                       &c_supportSystemDisplaySettings);
      if ( *v23 != v35[0] )
      {
        v30 = winrt::operator==((__int64)*v23 + 40, (__int64)L"true");
      }
      v24 = (void **)std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                       (__int64 *)v35,
                       &v33,
                       &c_supportSystemSettings);
      if ( *v24 != v35[0] )
      {
        v29 = winrt::operator==((__int64)*v24 + 40, (__int64)L"true");
      }
      v25 = (void **)std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                       (__int64 *)v35,
                       &v33,
                       &c_supportSystemAccountSettings);
      if ( *v25 != v35[0] )
      {
        v28 = winrt::operator==((__int64)*v25 + 40, (__int64)L"true");
      }
      std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
        (__int64 *)v35,
        &v33,
        &c_supportBlendedDisplaySettings);
      if ( v33 != v35[0] )
      {
        v27 = winrt::operator==((__int64)v33 + 40, (__int64)L"true");
      }
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
        v35,
        (__int64)v35);
      v33 = (winrt::Windows::Internal::Shell::implementation::LaunchUriData *)operator new(32LL);
      *v3 = winrt::Windows::Internal::Shell::implementation::LaunchUriData::LaunchUriData(
              v33,
              (const struct winrt::hstring *)&v36,
              (const struct winrt::hstring *)&v37,
              (const enum CloudPCHelpers::Mode *)v40,
              (const enum CloudPCHelpers::BootModeType *)&v39,
              &v32,
              &v31,
              &v30,
              &v29,
              &v28,
              &v27);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      result = v3;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB6,
        (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
        v26);
      *v38 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v36);
      return v38;
    }
  }
  return result;
}
