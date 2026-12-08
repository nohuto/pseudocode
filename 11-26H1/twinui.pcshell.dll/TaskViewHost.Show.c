/*
 * XREFs of ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$to_cx@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??$to_cx@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VXamlSwitcherLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0XamlAllUpViewController@@QE$AAA@PEAUIAllUpViewHost@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIAppViewDataSourceAdapter@@PEAUISnapServiceProvider@@PEAUIMultitaskingViewManager@@PEAUIAppLayoutCache@@PE$AAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@PE$AAUIVirtualDesktopController@9ComposableShell@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ShowXamlTaskView@XamlSwitcherTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VXamlSwitcherLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TaskViewShowTest@SwitcherTip@@U12@@details@tip2@@@1@XZ
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@IEAAJPEAUIUnknown@@@Z
 *     ?CreateFrames@TaskViewHost@@AEAAJXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ShowXamlTaskView@XamlSwitcherTelemetry@@QEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18 #try_helpers=1
__int64 __fastcall TaskViewHost::Show(__int64 a1, IUnknown *a2, volatile signed __int32 *a3, int a4)
{
  __int64 *v7; // rcx
  int NetworkConnectivityLevel; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  TabletModeHelpers *v12; // rcx
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  struct IUnknown *v17; // r12
  struct IUnknown *v18; // r13
  volatile signed __int32 *v19; // rbx
  int Frames; // eax
  __int64 v21; // rbx
  struct IUnknown v22; // [rsp+50h] [rbp-478h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-470h] BYREF
  struct IUnknown *v24; // [rsp+60h] [rbp-468h] BYREF
  __int64 v25; // [rsp+68h] [rbp-460h] BYREF
  int v26; // [rsp+70h] [rbp-458h]
  __int64 v27; // [rsp+78h] [rbp-450h]
  __int64 v28; // [rsp+80h] [rbp-448h]
  char v29; // [rsp+88h] [rbp-440h]
  struct IUnknown *v30; // [rsp+90h] [rbp-438h]
  _QWORD v31[42]; // [rsp+A0h] [rbp-428h] BYREF
  _QWORD v32[42]; // [rsp+1F0h] [rbp-2D8h] BYREF
  _QWORD v33[42]; // [rsp+340h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  v24 = (struct IUnknown *)a3;
  v27 = a1;
  v25 = (a1 + 24) & -(__int64)(a1 != 0);
  v26 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v25, 1);
  wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &XamlSwitcherTelemetry::ShowXamlTaskView::`vftable';
  XamlSwitcherTelemetry::ShowXamlTaskView::StartActivity((XamlSwitcherTelemetry::ShowXamlTaskView *)v31);
  v7 = winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
         (__int64 **)(a1 + 160),
         &v22);
  NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v7);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 760),
                 (volatile signed __int32 **)&ppvOut)
  + 69) = NetworkConnectivityLevel;
  tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>((volatile signed __int32 **)&ppvOut);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  if ( a4 )
  {
    switch ( a4 )
    {
      case 1:
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 760),
                       (volatile signed __int32 **)&v22)
        + 71) = 1;
        break;
      case 2:
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 760),
                       (volatile signed __int32 **)&v22)
        + 71) = 2;
        break;
      case 4:
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 760),
                       (volatile signed __int32 **)&v22)
        + 71) = 3;
        break;
      case 8:
        *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                       (volatile signed __int32 **)(a1 + 760),
                       (volatile signed __int32 **)&v22)
        + 71) = 4;
        break;
      default:
        goto LABEL_12;
    }
  }
  else
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 760),
                   (volatile signed __int32 **)&v22)
    + 71) = 0;
  }
  tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>((volatile signed __int32 **)&v22);
LABEL_12:
  v28 = a1;
  v29 = 1;
  v9 = CMultitaskingViewHostBase<IAllUpViewHost>::_RegisterForMonitorEvents(a1, a2);
  v10 = v9;
  v22.lpVtbl = (IUnknownVtbl *)(a1 + 232);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      295LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
LABEL_14:
    XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v31);
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v25);
    return v10;
  }
  *(_DWORD *)(a1 + 280) = a4;
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)(a1 + 232),
    a2);
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)(a1 + 240),
    v24);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
    || !TabletModeHelpers::IsTabletMode(v12) )
  {
    v16 = (volatile signed __int32 *)Platform::Details::Heap::Allocate(128LL, 232LL);
    v24 = (struct IUnknown *)v16;
    v17 = (struct IUnknown *)to_cx<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 192));
    ppvOut = v17;
    v18 = (struct IUnknown *)to_cx<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176));
    v30 = v18;
    v19 = (volatile signed __int32 *)XamlAllUpViewController::XamlAllUpViewController(
                                       (__int64)v16,
                                       a1,
                                       *(_QWORD *)(a1 + 216),
                                       *(_QWORD *)(a1 + 224),
                                       *(__int64 **)(a1 + 256),
                                       *(IUnknown **)(a1 + 248),
                                       *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 80),
                                       0LL,
                                       (__int64)v18,
                                       (__int64)v17);
    v24 = (struct IUnknown *)v19;
    __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), (unsigned __int64)(v19 + 4) & -(__int64)(v19 != 0LL));
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v19);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v18);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v17);
  }
  else
  {
    ppvOut = 0LL;
    v13 = IUnknown_QueryService(
            *(IUnknown **)(a1 + 240),
            &GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0,
            &GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0,
            &ppvOut);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        307LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
        (const char *)(unsigned int)v13);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      v29 = 0;
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 232));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
      XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v31);
      CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v25);
      return v14;
    }
    v24 = (struct IUnknown *)Platform::Details::Heap::Allocate(128LL, 232LL);
    v15 = (volatile signed __int32 *)XamlAllUpViewController::XamlAllUpViewController(
                                       (__int64)v24,
                                       a1,
                                       *(_QWORD *)(a1 + 216),
                                       *(_QWORD *)(a1 + 224),
                                       *(__int64 **)(a1 + 256),
                                       *(IUnknown **)(a1 + 248),
                                       *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64))(a1 + 80),
                                       (__int64)ppvOut,
                                       0LL,
                                       0LL);
    v24 = (struct IUnknown *)v15;
    __abi_winrt_ptr_assign((_QWORD *)(a1 + 208), (unsigned __int64)(v15 + 4) & -(__int64)(v15 != 0LL));
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v15);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
  Frames = TaskViewHost::CreateFrames((TaskViewHost *)a1);
  v10 = Frames;
  if ( Frames < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      333LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
      (const char *)(unsigned int)Frames);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)(a1 + 232));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
    goto LABEL_14;
  }
  v21 = (__int64)(*(_QWORD *)(a1 + 328) - *(_QWORD *)(a1 + 320)) >> 3;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::operator->(
                 (volatile signed __int32 **)(a1 + 760),
                 (volatile signed __int32 **)&v24)
  + 70) = v21;
  tip2::test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>::~test_data_control<tip2::details::merged_data<SwitcherTip::_tip_TaskViewShowTest,SwitcherTip::_tip_TaskViewShowTest>>((volatile signed __int32 **)&v24);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
    *(_QWORD *)(a1 + 88),
    *(unsigned int *)(a1 + 72));
  *(_BYTE *)(a1 + 112) = 1;
  wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)v31,
    0);
  v32[0] = &XamlSwitcherTelemetry::ShowXamlTaskView::`vftable';
  wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    a1 + 360,
    *(_DWORD *)(a1 + 672) != 0);
  v33[0] = &XamlSwitcherTelemetry::ShowXamlTaskView::`vftable';
  wil::ActivityBase<XamlSwitcherLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)(a1 + 360),
    (__int64)v32);
  XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v33);
  XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v32);
  XamlSwitcherTelemetry::ShowXamlTaskView::~ShowXamlTaskView((XamlSwitcherTelemetry::ShowXamlTaskView *)v31);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v25);
  return 0LL;
}
