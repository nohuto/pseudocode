/*
 * XREFs of ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::OnTaskbarSettingChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RaiseStartUpEvent$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_600963485@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?IsWidgetDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 *     ?TryWithRpcDisconnectFallbackAndTimeout@Shell@Internal@Windows@@YAJK$$QEAV?$function@$$A6AJXZ@wistd@@0$$QEAV?$function@$$A6A_NJ@Z@5@@Z
 *     ?WidgetDisabledByPolicy@DashboardManagerTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDashboardExtensionName
 *     _anonymous_namespace_::TryGetDashboardPackageName_0
 *     _lambda_819c36bae16f121f3d3a98e757573177_::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *a1,
        __int64 a2,
        __int64 a3,
        DWORD a4)
{
  __int64 v8; // rcx
  __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // r14
  __int64 v13; // rdi
  __int64 *DashboardExtensionName; // rax
  __int64 v15; // r14
  __int64 v16; // rdi
  __int64 *DashboardAppExtension; // rax
  void **DashboardPackageName_0; // r14
  __int64 v19; // rdi
  int v20; // edi
  __int64 v21; // rbx
  bool v22; // di
  __int64 v23; // rbx
  unsigned int v24; // ebx
  char *v25; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v27; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v28; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v29[56]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h]
  void *v31[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v33[14]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[8]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v35[14]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v36[8]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v37[14]; // [rsp+198h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  if ( winrt::Windows::Internal::Shell::implementation::DashboardManager::IsWidgetDisabledByPolicy(a1) )
  {
    DashboardManagerTelemetry::WidgetDisabledByPolicy(v8);
    return 0LL;
  }
  else
  {
    lambda_819c36bae16f121f3d3a98e757573177_::operator()(v8, (struct wil::details::IFailureCallback *)v29);
    v10 = v30;
    v27 = (__int64 *)v30;
    if ( v30 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v10 + 8);
    std::wstring::assign((void **)(v10 + 312), *(void **)a3, *(_QWORD *)(a3 + 8));
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v27);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
        (__int64)a1,
        (__int64 *)&v27);
      if ( v27 )
      {
        v11 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                &v27,
                &v26);
        v12 = std::wstring::wstring((__int64)v31, v11);
        v13 = v30;
        v28 = (volatile signed __int32 *)v30;
        if ( v30 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v13 + 8);
        std::wstring::operator=((_OWORD *)(v13 + 344), v12);
        tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v28);
        std::wstring::_Tidy_deallocate((__int64)v31);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
    }
    else
    {
      DashboardExtensionName = (__int64 *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v28);
      v15 = std::wstring::wstring((__int64)v31, DashboardExtensionName);
      v16 = v30;
      v26.lpVtbl = (IUnknownVtbl *)v30;
      if ( v30 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
      }
      tip2::details::shared_data<1,0,0>::begin_update(v16 + 8);
      std::wstring::operator=((_OWORD *)(v16 + 344), v15);
      tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v26);
      std::wstring::_Tidy_deallocate((__int64)v31);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                (__int64)a1,
                                (__int64 *)&v26);
      DashboardPackageName_0 = anonymous_namespace_::TryGetDashboardPackageName_0(
                                 v31,
                                 (__int64 **)DashboardAppExtension);
      v19 = v30;
      v28 = (volatile signed __int32 *)v30;
      if ( v30 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
      }
      tip2::details::shared_data<1,0,0>::begin_update(v19 + 8);
      std::wstring::operator=((_OWORD *)(v19 + 280), (__int64)DashboardPackageName_0);
      tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>(&v28);
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    v37[0] = &wistd::__function::__func<bool (*)(long),bool (long)>::`vftable';
    v37[1] = anonymous_namespace_::IsRetriableRpcError;
    v37[13] = v37;
    v35[0] = off_18079CB38;
    v35[1] = a1;
    v35[2] = v29;
    v35[3] = a2;
    v35[4] = &v25;
    v35[13] = v35;
    v33[0] = off_18079CB10;
    v33[1] = v29;
    v33[2] = a1;
    v33[3] = a2;
    v33[4] = &v25;
    v33[13] = v33;
    LODWORD(v25) = Windows::Internal::Shell::TryWithRpcDisconnectFallbackAndTimeout(
                     a4,
                     (__int64)v32,
                     (__int64)v34,
                     (__int64)v36);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v32);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v34);
    wistd::function<bool (long)>::~function<bool (long)>((__int64)v36);
    v20 = (int)v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2807LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v25);
      v20 = (int)v25;
    }
    v21 = v30;
    v26.lpVtbl = (IUnknownVtbl *)v30;
    if ( v30 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v21 + 8);
    *(_DWORD *)(v21 + 276) = v20;
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v26);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_600963485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_600963485>::GetImpl'::`2'::impl) )
    {
      v22 = (int)v25 >= 0;
    }
    else
    {
      v22 = (int)((_DWORD)v25 + 0x80000000) < 0 || (_DWORD)v25 == -2147418110;
    }
    v23 = v30;
    v26.lpVtbl = (IUnknownVtbl *)v30;
    if ( v30 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 376));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v23 + 8);
    *(_BYTE *)(v23 + 274) = v22;
    tip2::test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_data_control<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((volatile signed __int32 **)&v26);
    tip2::details::shared_data<1,0,0>::complete_without_lock(v30 + 8);
    v24 = (unsigned int)v25;
    tip2::test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>::~test_watcher<tip2::details::merged_data<_tip_CallDashboardExtensionTIP,_tip_CallDashboardExtensionTIP>>((__int64)v29);
    return v24;
  }
}
