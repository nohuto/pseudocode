/*
 * XREFs of ?_CreateModalExperienceAsync@AccessibilityExperienceManager@@AEAAJXZ
 * Callers:
 *     _lambda_77fe8ae342166d7845b5ba2ada9e6622_::operator()
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated@@@details@wil@@QEAA_NXZ
 *     ?_ChangeExperiencePropertiesForView@AccessibilityExperienceManager@@AEAAJPEAUAccessibilityViewInfo@@@Z
 *     ?_GetMonitorScaleForWindow@AccessibilityExperienceManager@@CAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ExcludeWindowFromCapture@AccessibilityExperienceManager@@AEAA_NXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNoActivate@AccessibilityExperienceManager@@UEAAJH@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_EyeControllerAppLaunchTest@@U1@@details@tip2@@@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_f117f3ffe7121185524fa0618ecb49dc_::operator()
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7d891eafba288d97c262b4b38c90b1d0___
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AccessibilityExperienceManager::_CreateModalExperienceAsync(AccessibilityExperienceManager *this)
{
  __int64 *v2; // rdi
  int v3; // r12d
  char v4; // bl
  HWND v5; // rcx
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // ebx
  int MonitorScaleForWindow; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(volatile signed __int32 *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  const unsigned __int16 *v23; // r8
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  wil::details::in1diag3 *v29; // rcx
  int v30; // eax
  __int64 v32; // [rsp+20h] [rbp-59h] BYREF
  AccessibilityExperienceManager *v33; // [rsp+28h] [rbp-51h] BYREF
  char v34; // [rsp+30h] [rbp-49h]
  __int128 v35; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v36[128]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  __int64 v38; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v39; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v40; // [rsp+F0h] [rbp+77h] BYREF
  volatile signed __int32 *v41; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (__int64 *)((char *)this + 416);
  if ( tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::operator bool((__int64 *)this + 52) )
  {
    tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete(v2);
  }
  tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::start(
    (volatile signed __int32 **)v2,
    &v35);
  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixEyeControllerAppLaunchTestViewNotCreated>::GetImpl'::`2'::impl) )
  {
    v3 = ++*((_DWORD *)this + 106);
    *((_BYTE *)this + 428) = 0;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::watch_errors(
    (volatile signed __int32 **)v2,
    (__int64)v36);
  v4 = *((_BYTE *)this + 472);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::operator->(
                (volatile signed __int32 **)v2,
                &v41)
  + 272) = v4;
  tip2::test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_data_control<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>(&v41);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 50);
  v41 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  if ( *((_QWORD *)this + 51) )
  {
    MonitorScaleForWindow = AccessibilityExperienceManager::_GetMonitorScaleForWindow(
                              v5,
                              (enum DEVICE_SCALE_FACTOR *)this + 99);
    if ( MonitorScaleForWindow < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        713LL,
        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
        (const char *)(unsigned int)MonitorScaleForWindow);
    }
    v33 = this;
    v34 = 1;
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
    if ( v6 )
    {
      v11 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v6 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v12 = v11(v6, &v39);
      v7 = v12;
      if ( v12 >= 0 )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 47, &v39);
        v13 = v39;
        v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v39 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
        v15 = v14(v13, &v38);
        v7 = v15;
        if ( v15 >= 0 )
        {
          v32 = 0LL;
          v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 24LL))(v38, &v32);
          v7 = v16;
          if ( v16 >= 0 )
          {
            AccessibilityExperienceManager::ExcludeWindowFromCapture(this);
            AccessibilityExperienceManager::SetNoActivate(
              (AccessibilityExperienceManager *)((char *)this + 144),
              *((_DWORD *)this + 119) == 0x8000000);
            v17 = v38;
            v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 144LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            v19 = v18(v17, &v40);
            v7 = v19;
            if ( v19 >= 0 )
            {
              v20 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v40 + 88LL))(v40, 1023LL, 0LL);
              if ( v20 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  742LL,
                  (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
                  (const char *)(unsigned int)v20);
              }
              v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v40 + 48LL))(v40, 1LL, 1LL);
              if ( v21 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  743LL,
                  (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
                  (const char *)(unsigned int)v21);
              }
              v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v38 + 112LL))(v38, 255LL, 16LL);
              v7 = v22;
              if ( v22 >= 0 )
              {
                v24 = AccessibilityExperienceManager::_ChangeExperiencePropertiesForView(
                        this,
                        (struct IApplicationFrameWrapper **)this + 46,
                        v23);
                v7 = v24;
                if ( v24 >= 0 )
                {
                  v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 32LL))(v40, 0LL);
                  if ( v25 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      751LL,
                      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
                      (const char *)(unsigned int)v25);
                  }
                  v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v38 + 72LL))(
                          v38,
                          qword_1809313F8,
                          0LL);
                  if ( v26 < 0 )
                  {
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      754LL,
                      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
                      (const char *)(unsigned int)v26);
                  }
                  v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 48LL))(v39, 2LL);
                  v7 = v27;
                  if ( v27 >= 0 )
                  {
                    v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 128LL))(v39, 1LL);
                    v29 = retaddr;
                    if ( v28 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        759LL,
                        (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
                        (const char *)(unsigned int)v28);
                    }
                    *(_QWORD *)&v35 = this;
                    DWORD2(v35) = v3;
                    v30 = Windows::Internal::ComTaskPool::QueueTask__lambda_7d891eafba288d97c262b4b38c90b1d0___(
                            (__int64)v29,
                            &v35);
                    v7 = v30;
                    if ( v30 >= 0 )
                    {
                      v7 = 0;
                      goto LABEL_41;
                    }
                    v9 = (unsigned int)v30;
                    v10 = 801LL;
                  }
                  else
                  {
                    v9 = (unsigned int)v27;
                    v10 = 757LL;
                  }
                }
                else
                {
                  v9 = (unsigned int)v24;
                  v10 = 749LL;
                }
              }
              else
              {
                v9 = (unsigned int)v22;
                v10 = 745LL;
              }
            }
            else
            {
              v9 = (unsigned int)v19;
              v10 = 740LL;
            }
          }
          else
          {
            v9 = (unsigned int)v16;
            v10 = 733LL;
          }
        }
        else
        {
          v9 = (unsigned int)v15;
          v10 = 730LL;
        }
      }
      else
      {
        v9 = (unsigned int)v12;
        v10 = 727LL;
      }
    }
    else
    {
      v7 = -2144927145;
      v9 = 2150040151LL;
      v10 = 726LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)v9);
    v34 = 0;
    lambda_f117f3ffe7121185524fa0618ecb49dc_::operator()((__int64)&v33);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      711LL,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  tip2::test_watcher<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>::~test_watcher<tip2::details::merged_data<_tip_EyeControllerAppLaunchTest,_tip_EyeControllerAppLaunchTest>>((__int64)v36);
  return v7;
}
