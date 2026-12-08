/*
 * XREFs of ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 * Callers:
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchForSwitchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddQueryParameter@UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateCorrelationIdForSwitch@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@U76@@Z
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?Uri@UriBuilder@implementation@Shell@Internal@Windows@winrt@@QEBA?AU0Foundation@56@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=19
winrt::Windows::Foundation::Uri *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *a1,
        winrt::Windows::Foundation::Uri *a2,
        __int64 **a3,
        int a4)
{
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rax
  unsigned int BootToCloudModeType; // edi
  const unsigned __int16 *v11; // rax
  _WORD *v12; // rax
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rax
  __int64 v15; // r8
  const WCHAR *v16; // rdx
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rax
  const unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // rax
  __int64 *v21; // rax
  const unsigned __int16 *v22; // rax
  const unsigned __int16 *v23; // rax
  const unsigned __int16 *v24; // rax
  const unsigned __int16 *v25; // rax
  const unsigned __int16 *v26; // rax
  const unsigned __int16 *v27; // rax
  volatile signed __int32 *v29; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown v30; // [rsp+28h] [rbp-D8h] BYREF
  winrt::Windows::Foundation::Uri *v31; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v32[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v33[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v34[5]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[4]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v36[4]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v37[5]; // [rsp+E8h] [rbp-18h] BYREF
  _WORD v38[7]; // [rsp+112h] [rbp+12h] BYREF
  _WORD pvData[264]; // [rsp+120h] [rbp+20h] BYREF

  v31 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( a4 == 1 )
  {
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v8);
    std::wstring::wstring((__int64)v35, (__int64)pvData);
    v9 = winrt::hstring::c_str((winrt::hstring *)&c_remoteSystemBootAPPURI);
    std::wstring::wstring((__int64)v36, (__int64)v9);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::UriBuilder((__int64)v34, v36);
    std::wstring::_Tidy_deallocate((__int64)v36);
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType();
    if ( std::operator!=<unsigned short>((__int64)v35, (__int64)&::pvData) )
    {
      v11 = winrt::hstring::c_str((winrt::hstring *)&c_correlationIdQueryParam);
      std::wstring::wstring((__int64)v32, (__int64)v11);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v32, v35);
      std::wstring::_Tidy_deallocate((__int64)v32);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u);
    v12 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v38, BootToCloudModeType);
    std::wstring::wstring((__int64)v33, v12, v38);
    v13 = winrt::hstring::c_str((winrt::hstring *)&c_bootModeTypeQueryParam);
    std::wstring::wstring((__int64)v32, (__int64)v13);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v32, v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::wstring((__int64)v32, (__int64)L"true");
    v14 = winrt::hstring::c_str((winrt::hstring *)&c_supportBluetoothSettingsQueryParam);
    std::wstring::wstring((__int64)v33, (__int64)v14);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
      1u,
      v15);
    v16 = L"true";
    if ( BootToCloudModeType != 2 )
    {
      v16 = L"false";
    }
    std::wstring::wstring((__int64)v37, (__int64)v16);
    std::wstring::wstring((__int64)v32, (__int64)L"true");
    v17 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
    std::wstring::wstring((__int64)v33, (__int64)v17);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::wstring((__int64)v32, (__int64)L"true");
    v18 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
    std::wstring::wstring((__int64)v33, (__int64)v18);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    std::wstring::wstring((__int64)v32, (__int64)L"true");
    v19 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
    std::wstring::wstring((__int64)v33, (__int64)v19);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    v20 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
    std::wstring::wstring((__int64)v33, (__int64)v20);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v37);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v37);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::Uri(v34, a2);
    std::wstring::_Tidy_deallocate((__int64)v34);
    std::wstring::_Tidy_deallocate((__int64)v35);
  }
  else if ( a4 )
  {
    *(_QWORD *)a2 = 0LL;
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
      a3,
      &v30);
    v21 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v31, (const struct winrt::hstring *)&v30);
    winrt::Windows::Internal::Shell::implementation::Utils::CreateCorrelationIdForSwitch(
      (volatile signed __int32 *)&v29,
      v21);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      a1,
      (const struct winrt::hstring *)&v30,
      (const struct winrt::hstring *)&v29);
    v22 = winrt::hstring::c_str((winrt::hstring *)&c_remoteSystemSwitchAPPURI);
    std::wstring::wstring((__int64)v37, (__int64)v22);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::UriBuilder((__int64)v34, v37);
    std::wstring::_Tidy_deallocate((__int64)v37);
    v23 = winrt::hstring::c_str((winrt::hstring *)&v30);
    std::wstring::wstring((__int64)v32, (__int64)v23);
    v24 = winrt::hstring::c_str((winrt::hstring *)&c_remoteDesktopIdQueryParam);
    std::wstring::wstring((__int64)v33, (__int64)v24);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    if ( winrt::operator!=((__int64)&v29) )
    {
      v25 = winrt::hstring::c_str((winrt::hstring *)&v29);
      std::wstring::wstring((__int64)v32, (__int64)v25);
      v26 = winrt::hstring::c_str((winrt::hstring *)&c_correlationIdQueryParam);
      std::wstring::wstring((__int64)v33, (__int64)v26);
      winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
      std::wstring::_Tidy_deallocate((__int64)v33);
      std::wstring::_Tidy_deallocate((__int64)v32);
    }
    std::wstring::wstring((__int64)v32, (__int64)L"false");
    v27 = winrt::hstring::c_str((winrt::hstring *)&c_supportBluetoothSettingsQueryParam);
    std::wstring::wstring((__int64)v33, (__int64)v27);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::AddQueryParameter((__int64)v34, v33, v32);
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::wstring::_Tidy_deallocate((__int64)v32);
    winrt::Windows::Internal::Shell::implementation::UriBuilder::Uri(v34, a2);
    std::wstring::_Tidy_deallocate((__int64)v34);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v29);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v30);
  }
  return a2;
}
