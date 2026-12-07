/*
 * XREFs of ?AdvanceGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@0@@Z
 *     ??$emplace_back@PEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAAEAPEAUHWND__@@$$QEAPEAU2@@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEAV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJAEBUCRect@Geometry@@PEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@HPEA_N@Z
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?Advance@GuidedSnapAssistControl@@QEAAX_K@Z
 *     ?AdvanceGuidedSnapAssist@CSnapComponentTelemetry@@SAXXZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 *     ?erase@?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@@2@0@Z
 *     ?front@?$deque@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@V?$allocator@UInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAAAEAUInputSwitcherAsyncAction@implementation@Shell@Internal@Windows@winrt@@XZ
 *     ?IsVisible@GuidedSnapAssistControl@@QEAA_NXZ
 *     ?pop_front@?$deque@UForegroundSwitchData@Discover@PenWorkspace@@V?$allocator@UForegroundSwitchData@Discover@PenWorkspace@@@std@@@std@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_a1608a121236b09cf8aed0d49703ab26___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CSnapAssistControllerBase::AdvanceGuidedSnapAssist(CSnapAssistControllerBase *this, __int64 *a2)
{
  char v4; // r8
  int v5; // r8d
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  int SnappedWindowsForMonitor; // eax
  struct IImmersiveMonitor *v10; // rdx
  _QWORD *i; // rsi
  _QWORD *v12; // r15
  volatile signed __int32 *v13; // rsi
  char *v14; // rbx
  __int64 **v15; // rax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-118h]
  _BYTE v19[4]; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-F4h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-F0h] BYREF
  SnapRectHelpers *v22; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v23; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-D0h]
  _DWORD v25[2]; // [rsp+70h] [rbp-C8h] BYREF
  volatile signed __int32 *v26; // [rsp+78h] [rbp-C0h] BYREF
  __int64 *v27; // [rsp+80h] [rbp-B8h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp-A8h] BYREF
  _BYTE v29[48]; // [rsp+98h] [rbp-A0h] BYREF
  volatile signed __int32 *v30; // [rsp+C8h] [rbp-70h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v32; // [rsp+E0h] [rbp-58h] BYREF
  __int128 v33; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v34; // [rsp+100h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  CSnapComponentTelemetry::AdvanceGuidedSnapAssist((__int64)this);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v4);
  if ( GuidedSnapAssistControl::IsVisible(*((RTL_SRWLOCK **)this + 31)) )
  {
    GuidedSnapAssistControl::Advance(*((GuidedSnapAssistControl **)this + 31), (__int64)a2);
    return 0LL;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::watch_errors(
    (volatile signed __int32 **)this + 25,
    (__int64)v28);
  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  v20 = 0;
  v32 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 16);
  v27 = (__int64 *)((char *)this + 128);
  v21 = a2;
  std::vector<HWND__ *>::emplace_back<HWND__ *>((__int64)this + 176, (__int64 *)&v21);
  CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition((__int64)this - 40, (HWND)a2, (__int64 *)this + 17);
  while ( 1 )
  {
    LOBYTE(v5) = 2;
    if ( !*((_QWORD *)this + 21) )
    {
      break;
    }
    v31 = *(_OWORD *)std::deque<winrt::Windows::Internal::Shell::implementation::InputSwitcherAsyncAction>::front((_QWORD *)this + 17);
    std::deque<PenWorkspace::Discover::ForegroundSwitchData>::pop_front((__int64)this + 136);
    if ( v22 )
    {
LABEL_12:
      v12 = (_QWORD *)*((_QWORD *)&v23 + 1);
      for ( i = (_QWORD *)v23; ; ++i )
      {
        if ( i == v12 )
        {
          v32 = v31;
          goto LABEL_23;
        }
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*i + 56LL))(*i, &v33);
        if ( SnapLayoutHelpers::DoSnapRegionsOverlap(
               *((_DWORD *)this + 60),
               (SnapRectHelpers *)&v33,
               (const struct Geometry::CRect *)&v31,
               (const char *)v20) )
        {
          break;
        }
      }
      v13 = v30;
      v21 = (__int64 *)v30;
      if ( v30 )
      {
        _InterlockedIncrement(v30 + 74);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v13 + 2));
      ++*((_DWORD *)v13 + 69);
      if ( v13 )
      {
        tip2::details::shared_data<1,0,0>::end_update((__int64)(v13 + 2));
        wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v21);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v21);
    }
    else
    {
      v25[0] = v31 + (DWORD2(v31) - (int)v31) / v5;
      v25[1] = DWORD1(v31) + (HIDWORD(v31) - DWORD1(v31)) / v5;
      v6 = (__int64 *)*((_QWORD *)this + 3);
      v7 = *v6;
      v22 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, GUID *, GUID *))(v7 + 96))(
             v6,
             v25,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          645LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (const char *)(unsigned int)v8);
      }
      if ( v22 )
      {
        SnappedWindowsForMonitor = CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(
                                     (__int64)this - 40,
                                     (__int64)v22,
                                     (__int64 **)&v23);
        if ( SnappedWindowsForMonitor < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            648LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
            (const char *)(unsigned int)SnappedWindowsForMonitor,
            (int)&v22);
        }
        v20 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v22, v10);
        goto LABEL_12;
      }
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v26,
        (__int64 *)&v30);
      ++*((_DWORD *)v26 + 69);
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v26);
    }
  }
LABEL_23:
  if ( this != (CSnapAssistControllerBase *)-128LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 16);
  }
  v19[0] = 0;
  if ( (int)v32 >= SDWORD2(v32) || SDWORD1(v32) >= SHIDWORD(v32) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      v5);
    if ( !*((_QWORD *)this + 21) )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v21,
        (__int64 *)&v30);
      *((_BYTE *)v21 + 291) = 1;
LABEL_33:
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>((volatile signed __int32 **)&v21);
    }
    v33 = 0LL;
    v34 = 0LL;
    CSnapAssistControllerBase::EndGuidedSnapAssist((__int64)this - 40, 1, &v33);
  }
  else
  {
    v14 = (char *)*((_QWORD *)&v23 + 1);
    *(_QWORD *)&v31 = &v32;
    *((_QWORD *)&v31 + 1) = &v20;
    v15 = std::remove_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_a1608a121236b09cf8aed0d49703ab26___(
            &v27,
            (__int64 *)v23,
            *((_QWORD **)&v23 + 1),
            (__int64)&v31);
    std::vector<Microsoft::WRL::ComPtr<ISnappedWindow>>::erase((__int64)&v23, &v21, *v15, v14);
    v16 = CSnapAssistControllerBase::_SnapAssistTriggered(
            (__int64)this - 40,
            (volatile signed __int32 *)&v32,
            v22,
            (__int64)&v23,
            0LL,
            *((_DWORD *)this + 52),
            v20,
            v19);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        697LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v16,
        v18);
    }
    if ( !v19[0] )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v21,
        (__int64 *)&v30);
      *((_BYTE *)v21 + 284) = 1;
      goto LABEL_33;
    }
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(SnapRectHelpers *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( (_QWORD)v23 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>>(
      (__int64 *)v23,
      *((__int64 **)&v23 + 1));
    std::_Deallocate<16>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF8uLL));
    v23 = 0LL;
    v24 = 0LL;
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v30);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
  return 0LL;
}
