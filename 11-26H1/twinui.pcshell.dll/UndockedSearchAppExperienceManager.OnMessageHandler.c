/*
 * XREFs of ?OnMessageHandler@UndockedSearchAppExperienceManager@@AEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$DoInvoke@V_lambda_a187684651e81f5041128051c6400f0b_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@H@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_a187684651e81f5041128051c6400f0b_@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@$$T@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??$UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded@AEBQEBGII@SearchAppExperienceManagerTelemetry@@SAXAEBQEBG$$QEAI1@Z
 *     ??$UndockedSearchExperienceManager_SearchActivationResult@AEAJPEBG@SearchAppExperienceManagerTelemetry@@SAXAEAJ$$QEAPEBG@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50573867@@@details@wil@@QEAA_NXZ
 *     ?ActivationDeferralComplete@UndockedSearchAppExperienceManager@@AEAAX_N@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CancelPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CompleteFullActivationTest@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnDeferredSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnFullActivationTestActivated@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnFullActivationTestReactivated@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnFullActivationTestTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXG@Z
 *     ?OnLastResortSuspensionTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnPrelaunchDeferralTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnSearchAppHideRequestedTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?OnVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?PositionSearchAppWindow@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?ProcessShellViewButtonBoundsChanged@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResetActivationTimeoutPolicy@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::OnMessageHandler(
        char *pv,
        int a2,
        char *a3,
        unsigned __int64 a4)
{
  char IsEnabled; // al
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 *v14; // rax
  __int64 v15; // rbx
  volatile signed __int32 *v16; // rcx
  unsigned __int64 v17; // rbx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  volatile signed __int32 *v27; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v28; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v30; // [rsp+48h] [rbp-18h]

  if ( a2 == 1025 )
  {
    if ( a3 == pv )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl);
      v7 = (unsigned __int16)a4;
      if ( !IsEnabled )
      {
        v7 = a4;
      }
      if ( v7 > 9 )
      {
        v18 = v7 - 10;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( v21 )
              {
                v22 = v21 - 1;
                if ( v22 )
                {
                  v23 = v22 - 1;
                  if ( v23 )
                  {
                    if ( v23 == 1 )
                    {
                      UndockedSearchAppExperienceManager::PositionSearchAppWindow((UndockedSearchAppExperienceManager *)pv);
                    }
                  }
                  else
                  {
                    v30 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Source=SearchApp",
                      0x11u,
                      0x10u);
                    UndockedSearchAppExperienceManager::HideWithArgs(
                      (volatile signed __int32 **)pv,
                      (volatile signed __int32 *)v30);
                  }
                }
                else
                {
                  UndockedSearchAppExperienceManager::OnPrelaunchDeferralTimer((UndockedSearchAppExperienceManager *)pv);
                }
              }
              else if ( !pv[928] )
              {
                UndockedSearchAppExperienceManager::ProcessShellViewButtonBoundsChanged((UndockedSearchAppExperienceManager *)pv);
              }
            }
            else
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
              {
                v24 = a4 >> 16;
              }
              else
              {
                LOWORD(v24) = 0;
              }
              UndockedSearchAppExperienceManager::OnFullActivationTestReactivated(
                (UndockedSearchAppExperienceManager *)pv,
                v24);
            }
          }
          else
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
            {
              v25 = a4 >> 16;
            }
            else
            {
              LOWORD(v25) = 0;
            }
            UndockedSearchAppExperienceManager::OnFullActivationTestActivated(
              (UndockedSearchAppExperienceManager *)pv,
              v25);
          }
        }
        else
        {
          UndockedSearchAppExperienceManager::OnLastResortSuspensionTimer((UndockedSearchAppExperienceManager *)pv);
        }
      }
      else if ( v7 == 9 )
      {
        UndockedSearchAppExperienceManager::OnVisibilityChangedTimeoutTimer((UndockedSearchAppExperienceManager *)pv);
      }
      else if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                v12 = v11 - 2;
                if ( v12 )
                {
                  v13 = v12 - 1;
                  if ( v13 )
                  {
                    if ( v13 == 1 && *((_DWORD *)pv + 188) == 8 )
                    {
                      v14 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                              (__int64 *)&v27,
                              (__int128 *)(pv + 136));
                      v15 = *v14;
                      *v14 = 0LL;
                      v16 = v27;
                      if ( v27 )
                      {
                        v27 = 0LL;
                        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release((__int64)v16);
                      }
                      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
                        (__int64)(pv + 336),
                        (__int64)pv,
                        v15);
                      if ( v15 )
                      {
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                      }
                    }
                  }
                  else
                  {
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
                    {
                      v17 = a4 >> 16;
                    }
                    else
                    {
                      LOWORD(v17) = 0;
                    }
                    UndockedSearchAppExperienceManager::OnFullActivationTestTimeoutTimer(
                      (UndockedSearchAppExperienceManager *)pv,
                      v17);
                  }
                }
                else
                {
                  UndockedSearchAppExperienceManager::OnSearchAppHideRequestedTimer(pv);
                }
              }
              else
              {
                UndockedSearchAppExperienceManager::UnboostPriority((UndockedSearchAppExperienceManager *)pv);
              }
            }
            else
            {
              UndockedSearchAppExperienceManager::ResetActivationTimeoutPolicy((_TP_TIMER **)pv);
            }
          }
          else
          {
            UndockedSearchAppExperienceManager::OnDeferredSuspensionTimer((UndockedSearchAppExperienceManager *)pv);
          }
        }
        else
        {
          UndockedSearchAppExperienceManager::CancelPrelaunchDeferralTimer((UndockedSearchAppExperienceManager *)pv);
          UndockedSearchAppExperienceManager::ActivationDeferralComplete((UndockedSearchAppExperienceManager *)pv, 0);
        }
      }
      else if ( *((_DWORD *)pv + 38) == 1 )
      {
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,std::nullptr_t>(
          (RTL_SRWLOCK *)pv + 69,
          (__int64)pv);
      }
    }
  }
  else if ( a2 == 1026 && a3 == pv )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50573867>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50573867>::GetImpl'::`2'::impl) )
    {
      if ( (_WORD)a4 != *((_WORD *)pv + 428) )
      {
        LODWORD(v28) = *((unsigned __int16 *)pv + 428);
        LODWORD(v27) = (unsigned __int16)a4;
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_StaleActivationMessageDiscarded<unsigned short const * const &,unsigned int,unsigned int>(
          (const WCHAR **)&off_1807A38F8,
          (int *)&v27,
          (int *)&v28);
        return 0LL;
      }
      LODWORD(a4) = *((_DWORD *)pv + 215);
    }
    LODWORD(v27) = a4;
    v28 = winrt::hstring::c_str((winrt::hstring *)(pv + 864));
    SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_SearchActivationResult<long &,unsigned short const *>(
      (int *)&v27,
      &v28);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)pv + 105) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                     (volatile signed __int32 **)pv + 105,
                     (__int64 *)&v27)
                + 332) = a4;
      tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>(&v27);
      if ( (a4 & 0x80000000) != 0LL )
      {
        UndockedSearchAppExperienceManager::CompleteFullActivationTest((UndockedSearchAppExperienceManager *)pv);
      }
    }
    LODWORD(v27) = a4;
    v28 = (const WCHAR *)pv;
    hstringHeader.Reserved.Reserved1 = &v28;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = &v27;
    Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,int>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_a187684651e81f5041128051c6400f0b_>(
      (__int64)(pv + 600),
      (__int128 *)&hstringHeader);
  }
  return 0LL;
}
