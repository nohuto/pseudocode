/*
 * XREFs of ?OnViewWrapperViewEvent@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@PEAVCJumpViewExperienceManager@@PEAUIJumpViewExperienceEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCJumpViewExperienceManager@@PEAUIJumpViewExperienceEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$InvokeAll@PEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVUndockedSearchAppExperienceManager@@PEAUICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z
 *     ??$UndockedSearchAppExperienceManager_OnViewWrapperViewEvent@AEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI@SearchAppExperienceManagerTelemetry@@SAXAEAW4ViewEventType@ViewManagerInterop@Shell@Internal@Windows@@AEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_46485871@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59771790@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61106536@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61294227@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnViewConsolidationRequested@UndockedSearchAppExperienceManager@@QEAAJXZ
 *     ?OnViewCreated@UndockedSearchAppExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?OnViewDestroyed@UndockedSearchAppExperienceManager@@AEAAJXZ
 *     ?OnViewRequestNavigate@UndockedSearchAppExperienceManager@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UndockedSearchAppExperienceManager_OnWindowChanged@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UndockedSearchExperienceManager_ViewWrapperUnexpectedNull@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?VisibilityRevoked@?$consume_Windows_Internal_Shell_Desktop_ViewManagerInterop_IViewVisibilityOverride@UIViewVisibilityOverride@ViewManagerInterop@Desktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UndockedSearchAppExperienceManager::OnViewWrapperViewEvent(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  struct Windows::Foundation::Collections::IPropertySet *v5; // rsi
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rbx
  volatile signed __int32 **v14; // rcx
  __int64 (__fastcall *v15)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, struct Windows::Foundation::Collections::IPropertySet **); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v18; // rdx
  __int64 v19; // rax
  char v20; // r14
  char v21; // r15
  char v22; // r12
  char v23; // r13
  int v24; // ebx
  __int16 v25; // di
  __int16 v26; // si
  __int64 v27; // rcx
  void *v28; // r8
  char v29; // [rsp+20h] [rbp-40h]
  char v30; // [rsp+21h] [rbp-3Fh]
  char v31; // [rsp+22h] [rbp-3Eh]
  char v32; // [rsp+23h] [rbp-3Dh]
  struct Windows::Foundation::Collections::IPropertySet *v33; // [rsp+28h] [rbp-38h] BYREF
  int v34; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 **v35; // [rsp+38h] [rbp-28h] BYREF
  int v36; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 **v37[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v5 = this;
  v33 = this;
  v34 = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v34);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2106LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v36 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
  {
    v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v36);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2111LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnViewWrapperViewEvent<enum Windows::Internal::Shell::ViewManagerInterop::ViewEventType &,unsigned int &>(
    &v34,
    &v36);
  if ( v34 )
  {
    if ( v34 == 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl)
        && !*((_QWORD *)v5 + 7)
        && wil::details::FeatureImpl<__WilFeatureTraits_Feature_59771790>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59771790>::GetImpl'::`2'::impl) )
      {
        SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_ViewWrapperUnexpectedNull(v11);
        v35 = (volatile signed __int32 **)a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v35);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)v5 + 7, &v35);
        v12 = Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                (__int64 *)v37,
                (__int128 *)((char *)v5 + 136));
        v13 = *v12;
        *v12 = 0LL;
        v14 = v37[0];
        if ( v37[0] )
        {
          v37[0] = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Experience::ICortanaShownEventArgs>::Release((__int64)v14);
        }
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<UndockedSearchAppExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
          (__int64)v5 + 336,
          (__int64)v5,
          v13);
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      }
      v33 = 0LL;
      v15 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)a3 + 56LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      v16 = v15(a3, &v33);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2149LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        return v17;
      }
      UndockedSearchAppExperienceManager::OnViewRequestNavigate(v5, v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    }
    else
    {
      if ( v34 != 35 )
      {
        if ( v34 != 4 )
        {
          if ( v34 == 6 )
          {
            SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_OnWindowChanged(v10);
            if ( SHIsSameObject(*((struct IUnknown **)v5 + 7), (struct IUnknown *)a2) )
            {
              v19 = ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)v5 + 7), v18);
              Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::JumpViewExperienceManager *,Windows::Internal::Shell::Experience::JumpViewExperienceEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CJumpViewExperienceManager *,Windows::Internal::Shell::Experience::IJumpViewExperienceEventArgs *>(
                (__int64)v5 + 696,
                (__int64)v5,
                v19);
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
              {
                *(_OWORD *)((char *)v5 + 972) = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 ***, _QWORD))(**((_QWORD **)v5 + 12) + 96LL))(
                                                             *((_QWORD *)v5 + 12),
                                                             v37,
                                                             *((_QWORD *)v5 + 7));
                v37[0] = (volatile signed __int32 **)((char *)v5 + 840);
                if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v5 + 105) )
                {
                  v20 = *((_BYTE *)v5 + 980);
                  v21 = *((_BYTE *)v5 + 981);
                  v22 = *((_BYTE *)v5 + 982);
                  v23 = *((_BYTE *)v5 + 983);
                  v29 = *((_BYTE *)v5 + 984);
                  v30 = *((_BYTE *)v5 + 985);
                  v31 = *((_BYTE *)v5 + 986);
                  v32 = *((_BYTE *)v5 + 987);
                  v24 = *((_DWORD *)v5 + 243);
                  v25 = *((_WORD *)v5 + 488);
                  v26 = *((_WORD *)v5 + 489);
                  v27 = *tip2::tip_test<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::operator->(
                           v37[0],
                           (__int64 *)&v35);
                  *(_DWORD *)(v27 + 344) = v24;
                  *(_WORD *)(v27 + 348) = v25;
                  *(_WORD *)(v27 + 350) = v26;
                  *(_BYTE *)(v27 + 352) = v20;
                  *(_BYTE *)(v27 + 353) = v21;
                  *(_BYTE *)(v27 + 354) = v22;
                  *(_BYTE *)(v27 + 355) = v23;
                  *(_BYTE *)(v27 + 356) = v29;
                  *(_BYTE *)(v27 + 357) = v30;
                  *(_BYTE *)(v27 + 358) = v31;
                  *(_BYTE *)(v27 + 359) = v32;
                  tip2::test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>::~test_data_control<tip2::details::merged_data<_tip_SearchFullActivationTest,_tip_SearchFullActivationTest>>((volatile signed __int32 **)&v35);
                  v5 = v33;
                }
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61106536>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61106536>::GetImpl'::`2'::impl) )
              {
                *((_BYTE *)v5 + 64) = 1;
              }
            }
          }
          else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_46485871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_46485871>::GetImpl'::`2'::impl)
                 && v34 == 7
                 && a2 )
          {
            v33 = 0LL;
            winrt::copy_from_abi((winrt *)&v33, (struct IUnknown *)a2, v28);
            if ( v33 )
            {
              v37[0] = 0LL;
              (**(void (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, void *, volatile signed __int32 ***))v33)(
                v33,
                &winrt::impl::guid_v<winrt::Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewVisibilityOverride>,
                v37);
              v35 = v37[0];
              if ( v37[0] )
              {
                *((_BYTE *)v5 + 930) = winrt::impl::consume_Windows_Internal_Shell_Desktop_ViewManagerInterop_IViewVisibilityOverride<winrt::Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewVisibilityOverride>::VisibilityRevoked((__int64 *)&v35);
              }
            }
            else
            {
              v35 = 0LL;
            }
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
          }
          return 0LL;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
        {
          if ( !SHIsSameObject(*((struct IUnknown **)v5 + 7), (struct IUnknown *)a2) )
          {
            return 0LL;
          }
        }
        else if ( *((struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)v5 + 7) != a2 )
        {
          return 0LL;
        }
        UndockedSearchAppExperienceManager::OnViewDestroyed(v5);
        return 0LL;
      }
      UndockedSearchAppExperienceManager::OnViewConsolidationRequested((volatile signed __int32 **)v5);
    }
  }
  else
  {
    UndockedSearchAppExperienceManager::OnViewCreated(v5, a2);
  }
  return 0LL;
}
