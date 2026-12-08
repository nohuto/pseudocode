/*
 * XREFs of ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 * Callers:
 *     ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 *     ?SnapAssistCompleted@CSnapAssistControllerBase@@UEAAJW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@@IPEA_K@Z
 *     wil::details::lambda_call__lambda_44b56457426184e9711f8d1a3f34433d___::_lambda_call__lambda_44b56457426184e9711f8d1a3f34433d___
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_one_at_back@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAAEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@$$QEAU234567@@Z
 *     ??$as@UIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$EndGuidedSnapAssist@AEAW4GuidedSnapAssistResult@CSnapAssistControllerBase@@@CSnapComponentTelemetry@@SAXAEAW4GuidedSnapAssistResult@CSnapAssistControllerBase@@@Z
 *     ??$InvokeAll@PEAVCSnapAssistControllerBase@@PEAUIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@@?$EventSource@U?$ITypedEventHandler@PEAUIGuidedSnapAssistController@WindowSnapping@Shell@Internal@Windows@@PEAVGuidedSnapAssistCompletedArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCSnapAssistControllerBase@@PEAUIGuidedSnapAssistCompletedArgs@WindowSnapping@Shell@Internal@Windows@@@Z
 *     ??$make@UGuidedSnapAssistCompletedArgs@implementation@WindowSnapping@Shell@Internal@Windows@winrt@@AEAW4SnapAssistUsage@34567@U?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@7@@winrt@@YA?A_PAEAW4SnapAssistUsage@WindowSnapping@Shell@Internal@Windows@0@$$QEAU?$array_view@$$CBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@0@@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSnapAssistControllerBase::EndGuidedSnapAssist(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  char v6; // r8
  char v7; // r8
  const char *v8; // r9
  _DWORD *v9; // rbx
  _DWORD *v10; // r15
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  int v15; // eax
  int v16[2]; // [rsp+20h] [rbp-68h] BYREF
  int v17; // [rsp+28h] [rbp-60h]
  int v18[4]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  volatile signed __int32 *v21; // [rsp+90h] [rbp+8h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF
  _QWORD *v23; // [rsp+A0h] [rbp+18h]
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // [rsp+A8h] [rbp+20h] BYREF

  v23 = a3;
  v22 = a2;
  v3 = a3;
  CSnapComponentTelemetry::EndGuidedSnapAssist<enum CSnapAssistControllerBase::GuidedSnapAssistResult &>(&v22);
  *(_OWORD *)v18 = 0LL;
  v19 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  try
  {
    v21 = (volatile signed __int32 *)(a1 + 168);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v6);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)(a1 + 240)) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                    (volatile signed __int32 **)(a1 + 240),
                    (__int64 *)&v21)
               + 285) = a2 == 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v21);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 240));
    }
    std::deque<tagRECT>::_Tidy((_QWORD *)(a1 + 176));
    *(_QWORD *)(a1 + 272) = 0LL;
    *(_DWORD *)(a1 + 280) = 1;
    if ( a1 != -168 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 168));
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v7);
    v9 = (_DWORD *)*v3;
    v10 = (_DWORD *)v3[1];
    while ( v9 != v10 )
    {
      LODWORD(v21) = *v9;
      std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_one_at_back<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>(
        (__int64)v18,
        (int *)&v21);
      v9 += 2;
    }
    v11 = *(void **)v18;
    v12 = (__int64)(*(_QWORD *)&v18[2] - *(_QWORD *)v18) >> 2;
    if ( (_DWORD)v12 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            788LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            v8);
        }
        LODWORD(v13) = 2;
      }
      else
      {
        v13 = (_DWORD)v12 != 1;
      }
      LODWORD(v21) = v13;
      *(_QWORD *)v16 = *(_QWORD *)v18;
      v17 = (__int64)(*(_QWORD *)&v18[2] - *(_QWORD *)v18) >> 2;
      winrt::make<winrt::Windows::Internal::Shell::WindowSnapping::implementation::GuidedSnapAssistCompletedArgs,enum winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistUsage &,winrt::array_view<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId const>>(
        &v24,
        (__int64)&v21,
        (__int64)v16);
      winrt::impl::as<Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistCompletedArgs,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v21,
        v24);
      v14 = v21;
      v15 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistController *,Windows::Internal::Shell::WindowSnapping::GuidedSnapAssistCompletedArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CSnapAssistControllerBase *,Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistCompletedArgs *>(
              a1 + 144,
              a1,
              (__int64)v21);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          791LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v15,
          v16[0]);
      }
      if ( v14 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v21);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
      v11 = *(void **)v18;
    }
    if ( v11 )
    {
      std::_Deallocate<16>(v11, (struct std::nothrow_t *)((v19 - (_QWORD)v11) & 0xFFFFFFFFFFFFFFFCuLL));
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x31A,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v8);
    v3 = v23;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>::~_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>>>>>((__int64)v3);
}
