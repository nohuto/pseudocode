/*
 * XREFs of ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@V?$module_count_wrapper@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??$as@UIUnknown@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$CPCComponentInitForBoot@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??$make_shared@URemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@URemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
winrt::Windows::Internal::Shell::implementation::CloudPCComponent *__fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v1; // rdi
  __int64 *v2; // r15
  int *v3; // r14
  int CloudPCMode; // eax
  __int64 v5; // r8
  int BootToCloudModeType; // r12d
  volatile signed __int32 *v7; // rsi
  const unsigned __int16 *v8; // r8
  __int64 v9; // r12
  volatile signed __int32 *v10; // rsi
  __int64 v11; // r8
  __int64 *v12; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rdx
  std::_Ref_count_base *v16; // rcx
  struct IUnknown *v17; // rax
  volatile signed __int32 *v19[2]; // [rsp+20h] [rbp-2E8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-2D8h] BYREF
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v21; // [rsp+40h] [rbp-2C8h]
  std::_Ref_count_base *v22[2]; // [rsp+50h] [rbp-2B8h] BYREF
  GUID v23; // [rsp+70h] [rbp-298h] BYREF
  __int64 v24; // [rsp+80h] [rbp-288h]
  __int64 v25; // [rsp+88h] [rbp-280h]
  __int128 v26; // [rsp+90h] [rbp-278h]
  __int64 v27; // [rsp+A0h] [rbp-268h]
  volatile signed __int32 *v28; // [rsp+A8h] [rbp-260h]
  __int128 v29; // [rsp+B0h] [rbp-258h]
  _QWORD v30[2]; // [rsp+C0h] [rbp-248h] BYREF
  WCHAR pvData[264]; // [rsp+D0h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  v1 = this;
  v21 = this;
  *((_QWORD *)this + 11) = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::AppBackupListener,winrt::Windows::Internal::Shell::IAppBackupListener>::`vftable';
  *((_QWORD *)this + 12) = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>::`vftable';
  winrt::immersive_shell_component::immersive_shell_component(this);
  *(_QWORD *)v1 = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)v1 + 1) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::DashboardTaskbarButtonSettingsManager>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)v1 + 2) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)v1 + 4) = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable';
  v2 = (__int64 *)((char *)v1 + 104);
  v19[0] = (volatile signed __int32 *)((char *)v1 + 104);
  *((_QWORD *)v1 + 13) = 0LL;
  *((_QWORD *)v1 + 14) = 0LL;
  v3 = (int *)((char *)v1 + 120);
  *(_QWORD *)&v20 = (char *)v1 + 120;
  *((_DWORD *)v1 + 30) = 0;
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  *((_QWORD *)v1 + 18) = 0LL;
  *((_QWORD *)v1 + 19) = 0LL;
  *((_QWORD *)v1 + 20) = 0LL;
  *((_QWORD *)v1 + 21) = 0LL;
  *((_QWORD *)v1 + 22) = 0LL;
  CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  *((_DWORD *)v1 + 30) = CloudPCMode;
  if ( CloudPCMode == 1 )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>((struct wil::details::IFailureCallback *)&v23);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
      1u,
      v5);
    winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
      1u);
    BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType();
    v7 = v28;
    v19[0] = v28;
    if ( v28 )
    {
      _InterlockedIncrement(v28 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v7 + 2));
    *((_DWORD *)v7 + 88) = BootToCloudModeType;
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v19);
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v8);
    v9 = std::wstring::wstring((__int64)v22, (__int64)pvData);
    v10 = v28;
    v19[0] = v28;
    if ( v28 )
    {
      _InterlockedIncrement(v28 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v10 + 2));
    std::wstring::operator=((_OWORD *)v10 + 20, v9);
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>(v19);
    std::wstring::_Tidy_deallocate((__int64)v22);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
      1u,
      v11);
    CloudPCTelemetryCore::CPCComponentInitForBoot<unsigned short (&)[260]>(pvData);
    tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)&v23);
  }
  else
  {
    try
    {
      v12 = std::make_shared<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler,>(v22);
      v14 = *v12;
      v15 = v12[1];
      *v12 = 0LL;
      v12[1] = 0LL;
      *((_QWORD *)v1 + 16) = v14;
      v16 = (std::_Ref_count_base *)*((_QWORD *)v1 + 17);
      *((_QWORD *)v1 + 17) = v15;
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      if ( v22[1] )
      {
        std::_Ref_count_base::_Decref(v22[1]);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x4A,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        v13);
      v2 = (__int64 *)v19[0];
      v1 = v21;
      v3 = (int *)v20;
    }
  }
  v17 = (struct IUnknown *)winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManagerFactory::CreateInstance(
                             &v20,
                             *v3);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v2, v17);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  v23 = GUID_7e72904e_3243_439d_919c_c6d5ca5d49e7;
  v24 = 0LL;
  v25 = 0LL;
  v26 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>;
  v27 = 0LL;
  v28 = 0LL;
  v29 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>;
  winrt::Windows::Foundation::IUnknown::as<IUnknown>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v2, v30);
  v30[1] = 0LL;
  *(_QWORD *)&v20 = &v23;
  DWORD2(v20) = 3;
  *(_OWORD *)v22 = v20;
  winrt::immersive_shell_component::register_service_information((__int64)v1, (__int64)v22);
  `eh vector destructor iterator'(
    (char *)&v23,
    32LL,
    3LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  return v1;
}
