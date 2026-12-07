/*
 * XREFs of ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??0?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@$$T@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CancelSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_HideInitiatedBySearchApp@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UndockedSearchAppExperienceManager_HideWithArgs@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UntrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall UndockedSearchAppExperienceManager::HideWithArgs(
        volatile signed __int32 **pv,
        volatile signed __int32 *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  int v12[2]; // [rsp+20h] [rbp-D8h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-D0h] BYREF
  char v14; // [rsp+30h] [rbp-C8h]
  _BYTE v15[64]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v16[64]; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v17[32]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v13 = a2;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_HideWithArgs((__int64)pv);
  if ( !a2 )
  {
    return 2147549183LL;
  }
  *(_QWORD *)v12 = 0LL;
  winrt::hstring::operator=((volatile signed __int32 **)v12, (__int64 *)&v13);
  std::wstring::wstring((__int64)v17, (__int64 *)v12);
  v5 = std::wstring::find((__int64)v17, (__int64)L"Source=SearchApp", 0LL);
  if ( v5 == -1 )
  {
    std::wstring::_Tidy_deallocate((__int64)v17);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v12);
    return 2147549183LL;
  }
  else
  {
    v6 = std::wstring::find((__int64)v17, (__int64)L"InitiatedBySearchApp=true", v5);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 105) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                    pv + 105,
                    (__int64 *)&v13)
               + 284) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v13);
      UndockedSearchAppExperienceManager::CompleteFullActivationTest((UndockedSearchAppExperienceManager *)pv);
    }
    if ( v6 != -1 )
    {
      SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_HideInitiatedBySearchApp(v7);
      UndockedSearchAppExperienceManager::StartHideTest((UndockedSearchAppExperienceManager *)pv, 0);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v15);
    if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)pv + 113) )
    {
      v8 = tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::watch_errors(
             pv + 113,
             (__int64)v16);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator=(
        (__int64)v15,
        v8);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v16);
    }
    UndockedSearchAppExperienceManager::CancelSearchAppHideRequestedTimer((UndockedSearchAppExperienceManager *)pv);
    UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer((UndockedSearchAppExperienceManager *)pv);
    v13 = (volatile signed __int32 *)pv;
    v14 = 1;
    *((_DWORD *)pv + 188) = 9;
    UndockedSearchAppExperienceManager::UnregisterViewCoordinatorEvents((UndockedSearchAppExperienceManager *)pv);
    v9 = (RTL_SRWLOCK *)(pv + 63);
    if ( *((_DWORD *)pv + 38) != 1 )
    {
      v9 = (RTL_SRWLOCK *)(pv + 66);
    }
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
      v9,
      (__int64)pv);
    v10 = UndockedSearchAppExperienceManager::HideView((char *)pv);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl) )
      {
        UndockedSearchAppExperienceManager::UntrackMouseMovement((_TP_TIMER **)pv);
      }
      UndockedSearchAppExperienceManager::UnboostPriority((UndockedSearchAppExperienceManager *)pv);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v12);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1717LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
      UndockedSearchAppExperienceManager::UnboostPriority((UndockedSearchAppExperienceManager *)pv);
      tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v12);
      return v11;
    }
  }
}
