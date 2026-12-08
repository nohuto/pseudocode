/*
 * XREFs of _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_1b883f708510332cacc7ae6dcbc72df7__void___cdecl(void)_::operator()
 * Callees:
 *     ??$as@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AU?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$LogonTasksCompleted@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@AEAY00$$CBG@Z
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_BootToCloudPCTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsAnyProviderActive@?$consume_Windows_Internal_Shell_IRemoteSessionWindowManager@UIRemoteSessionWindowManager@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     tip_details_GetKernelBaseModuleHandle
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  winrt::hstring *CorrelationId; // rax
  volatile signed __int32 *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // r8
  unsigned __int64 *v9; // rax
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  _BYTE v15[56]; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp-8h]
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v17; // [rsp+70h] [rbp+10h] BYREF
  volatile signed __int32 *v18; // [rsp+78h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
    1u,
    a3);
  CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                    (winrt::hstring *)&v18,
                    (__int64 *)&c_bootSystemId);
  v17 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)winrt::hstring::c_str(CorrelationId);
  CloudPCTelemetryCore::LogonTasksCompleted<unsigned short const *>((const WCHAR **)&v17);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>>(
    (struct wil::details::IFailureCallback *)v15,
    v5);
  if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v16 + 2)) )
  {
    v6 = v16;
    v17 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)v16;
    if ( v16 )
    {
      _InterlockedIncrement(v16 + 92);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v6 + 2));
    std::wstring::operator=((void **)v6 + 36, L"CloudPCComponent::SubscribeToLogon, Winlogon Complete");
    tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((volatile signed __int32 **)&v17);
  }
  if ( winrt::impl::consume_Windows_Internal_Shell_IRemoteSessionWindowManager<winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>::IsAnyProviderActive((__int64 *)(*(_QWORD *)a1 + 104LL)) )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v16 + 2)) )
    {
      v11 = v16;
      v17 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)v16;
      if ( v16 )
      {
        _InterlockedIncrement(v16 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v11 + 2));
      std::wstring::operator=((void **)v11 + 36, L"CloudPCComponent::SubscribeToLogon, Provider App Already Activated");
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((volatile signed __int32 **)&v17);
      v12 = v16;
      v17 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)v16;
      if ( v16 )
      {
        _InterlockedIncrement(v16 + 92);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
      *((_BYTE *)v12 + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_data_control<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((volatile signed __int32 **)&v17);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v16 + 2));
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
  }
  else
  {
    winrt::impl::as<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      (__int64 *)&v17,
      *(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)a1 + 104LL));
    v9 = winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring const &,unsigned short const (&)[1]>(
           (unsigned __int64 *)&v18,
           v7,
           v8);
    v10 = v17;
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktopProvider(
      v17,
      (const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *)v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    if ( v10 )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref((_QWORD **)&v17);
    }
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>::~test_watcher<tip2::details::merged_data<_tip_BootToCloudPCTest,_tip_BootToCloudPCTest>>((__int64)v15);
}
