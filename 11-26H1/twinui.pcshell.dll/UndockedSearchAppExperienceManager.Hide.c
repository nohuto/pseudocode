/*
 * XREFs of ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$HideInitiatedWhileAnotherHideInProgress@AEAW4SearchAppState@@@SearchAppExperienceManagerTelemetry@@SAXAEAW4SearchAppState@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@1@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_44533041@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_46485871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchWebView2@@@details@wil@@QEAA_NXZ
 *     ?CancelSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteHideTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?RequestSearchAppToHide@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?StartHideTest@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?StartSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UndockedSearchAppExperienceManager_Hide@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UndockedSearchAppExperienceManager_VisibilityRevoked_Handled@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UntrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SearchHideTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UndockedSearchAppExperienceManager::Hide(UndockedSearchAppExperienceManager *this)
{
  char v2; // r14
  char v3; // al
  __int64 v4; // rax
  bool v5; // r15
  int v6; // eax
  bool v7; // zf
  _DWORD *v8; // rsi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  int *v12; // rcx
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  __int64 result; // rax
  _BYTE v17[64]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v19; // [rsp+90h] [rbp+8h] BYREF
  volatile signed __int32 *v20; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v19 = 0;
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_Hide((__int64)this);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 105) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                  (volatile signed __int32 **)this + 105,
                  (__int64 *)&v20)
             + 282) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v20);
    UndockedSearchAppExperienceManager::CompleteFullActivationTest(this);
  }
  if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)this + 111) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator->(
                  (volatile signed __int32 **)this + 111,
                  &v20)
    + 273) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>(&v20);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)this + 111);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)this + 111);
  }
  v3 = tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 113);
  v5 = 1;
  if ( v3 )
  {
    v2 = 1;
    v4 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
            (volatile signed __int32 **)this + 113,
            (__int64 *)&v20);
    if ( !*(_BYTE *)(v4 + 272) )
    {
      v5 = 0;
    }
  }
  if ( (v2 & 1) != 0 )
  {
    tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v20);
  }
  try
  {
    if ( v5 )
    {
      UndockedSearchAppExperienceManager::StartHideTest(this, 1);
    }
    tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::watch_errors(
      (volatile signed __int32 **)this + 113,
      (__int64)v17);
    UndockedSearchAppExperienceManager::UnregisterViewCoordinatorEvents(this);
    UndockedSearchAppExperienceManager::CancelSearchAppHideRequestedTimer(this);
    UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer(this);
    if ( !*((_QWORD *)this + 7) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1488LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)0x8007139FLL,
        (int)this);
    }
    v19 = 1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl) )
    {
      v19 = 3;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 7) + 352LL))(*((_QWORD *)this + 7), &v19);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1494LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v6,
        (int)this);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchWebView2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SearchWebView2>::GetImpl'::`2'::impl) )
    {
      v7 = v19 == 3;
    }
    else
    {
      v7 = v19 == 1;
    }
    if ( v7 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_46485871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_46485871>::GetImpl'::`2'::impl)
        && *((_BYTE *)this + 930) )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_VisibilityRevoked_Handled(v11);
        if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 113) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        (volatile signed __int32 **)this + 113,
                        (__int64 *)&v20)
                   + 279) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v20);
        }
        v12 = (int *)((char *)this + 752);
        v13 = *((_DWORD *)this + 188);
        if ( v13 == 9 || (unsigned int)(v13 - 10) <= 1 )
        {
          SearchAppExperienceManagerTelemetry::HideInitiatedWhileAnotherHideInProgress<enum SearchAppState &>(v12);
        }
        else
        {
          *v12 = 9;
          v14 = UndockedSearchAppExperienceManager::HideView((char *)this);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1585LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
              (const char *)(unsigned int)v14,
              (int)this);
          }
        }
        *((_BYTE *)this + 930) = 0;
      }
      else
      {
        *((_DWORD *)this + 188) = 6;
        if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 113) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::operator->(
                        (volatile signed __int32 **)this + 113,
                        (__int64 *)&v20)
                   + 280) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>(&v20);
          UndockedSearchAppExperienceManager::CompleteHideTest(this);
        }
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
          (RTL_SRWLOCK *)this + 45,
          (__int64)this);
        *(_OWORD *)((char *)this + 136) = 0LL;
      }
    }
    else
    {
      v8 = (_DWORD *)((char *)this + 752);
      v9 = *((_DWORD *)this + 188);
      if ( v9 == 9 || (unsigned int)(v9 - 10) <= 1 )
      {
        SearchAppExperienceManagerTelemetry::HideInitiatedWhileAnotherHideInProgress<enum SearchAppState &>((int *)this + 188);
      }
      else if ( *((_DWORD *)this + 38) == 1
             || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 56LL))(*((_QWORD *)this + 12)) )
      {
        *v8 = 9;
        v10 = UndockedSearchAppExperienceManager::HideView((char *)this);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1534LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
            (const char *)(unsigned int)v10,
            (int)this);
        }
      }
      else
      {
        *v8 = 11;
        UndockedSearchAppExperienceManager::RequestSearchAppToHide(this);
        UndockedSearchAppExperienceManager::StartSearchAppHideRequestedTimer((_TP_TIMER **)this);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_44533041>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_44533041>::GetImpl'::`2'::impl) )
    {
      UndockedSearchAppExperienceManager::UntrackMouseMovement((_TP_TIMER **)this);
    }
    UndockedSearchAppExperienceManager::UnboostPriority(this);
    tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::~test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>((__int64)v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x666,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                           v15);
  }
  return result;
}
