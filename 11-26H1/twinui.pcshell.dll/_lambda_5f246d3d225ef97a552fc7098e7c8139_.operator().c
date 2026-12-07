/*
 * XREFs of _lambda_5f246d3d225ef97a552fc7098e7c8139_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_5f246d3d225ef97a552fc7098e7c8139___::RunTask
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_QuickSwitchTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_QuickSwitchTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?GestureActionResult_@MultitaskingViewTelemetry@@QEBAXII_N@Z
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIIJ@Z
 *     ?RaiseDesktop@MultitaskingViewGestureHandlerHelpers@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_QuickSwitchTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?SwitchToWindow@MultitaskingViewGestureHandlerHelpers@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewSwitcher@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_5f246d3d225ef97a552fc7098e7c8139_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  HWND v5; // r9
  signed int v6; // ebx
  __int64 (__fastcall *v7)(__int64, __int64, GUID *, volatile signed __int32 **); // rbx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 (__fastcall *v11)(__int64, __int64, GUID *, volatile signed __int32 **); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, GUID *, volatile signed __int32 **); // rbx
  unsigned int v15; // esi
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  HWND WindowW; // rax
  BOOL v20; // ebx
  int v21; // esi
  int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // rcx
  const char *v25; // r9
  MultitaskingViewTelemetry *v26; // rcx
  __int64 v27; // rdx
  BOOL v28; // ebx
  int v29; // esi
  int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // rcx
  MultitaskingViewTelemetry *v33; // rcx
  __int64 (__fastcall *v35)(__int64, __int64, GUID *, volatile signed __int32 **); // rbx
  int v36; // eax
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 (__fastcall *v39)(__int64, __int64, GUID *, volatile signed __int32 **); // rbx
  __int64 v40; // rdx
  unsigned int v41; // eax
  volatile signed __int32 *v42; // [rsp+30h] [rbp-19h] BYREF
  __int128 v43; // [rsp+38h] [rbp-11h] BYREF
  void **v44; // [rsp+50h] [rbp+7h] BYREF
  _BYTE v45[48]; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v46; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  switch ( *(_DWORD *)(a1 + 24) )
  {
    case 1:
      v42 = 0LL;
      v39 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v6 = v39(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v42);
      if ( v6 >= 0 )
      {
        v41 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, bool))(*(_QWORD *)v42 + 48LL))(
                v42,
                *(_QWORD *)(a1 + 8),
                *(_QWORD *)(a1 + 16),
                *(_DWORD *)(a1 + 40) == 2);
        v6 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
               (MultitaskingViewGestureTelemetry *)*(unsigned int *)(a1 + 24),
               *(_DWORD *)(a1 + 40),
               v41);
        if ( v6 >= 0 )
        {
          break;
        }
        v40 = 677LL;
      }
      else
      {
        v40 = 668LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v6);
      break;
    case 2:
      v42 = 0LL;
      v35 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v36 = v35(a2, 2LL, &GUID_389221b7_bf28_4d25_9501_b4491d822be1, &v42);
      v6 = v36;
      if ( v36 >= 0 )
      {
        v38 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 64LL))(v42);
        v36 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*(unsigned int *)(a1 + 24),
                *(_DWORD *)(a1 + 40),
                v38);
        v6 = v36;
        if ( v36 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
          return 0LL;
        }
        v37 = 687LL;
      }
      else
      {
        v37 = 684LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v36);
      break;
    case 3:
      v28 = MultitaskingViewGestureHandlerHelpers::RaiseDesktop((MultitaskingViewGestureHandlerHelpers *)a1);
      v29 = *(_DWORD *)(a1 + 40);
      v30 = *(_DWORD *)(a1 + 24);
      if ( MultitaskingViewTelemetry::IsEnabled(v31) )
      {
        wil::details::static_lazy<MultitaskingViewTelemetry>::get(
          v32,
          (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
        MultitaskingViewTelemetry::GestureActionResult_(v33, v30, v29, v28);
      }
      if ( v28 )
      {
        return 0LL;
      }
      v27 = 695LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v27,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v25);
    case 4:
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      v20 = PostMessageW(WindowW, 0x579u, 2uLL, 0LL);
      v21 = *(_DWORD *)(a1 + 40);
      v22 = *(_DWORD *)(a1 + 24);
      if ( MultitaskingViewTelemetry::IsEnabled(v23) )
      {
        wil::details::static_lazy<MultitaskingViewTelemetry>::get(
          v24,
          (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
        MultitaskingViewTelemetry::GestureActionResult_(v26, v22, v21, v20);
      }
      if ( v20 )
      {
        return 0LL;
      }
      v27 = 703LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v27,
               (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
               v25);
    case 5:
      v42 = 0LL;
      v14 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v15 = 1;
      v16 = v14(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v42);
      v6 = v16;
      if ( v16 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 40) != 2 )
        {
          v15 = 4;
        }
        v18 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v42 + 48LL))(
                v42,
                *(_QWORD *)(a1 + 16),
                v15,
                *(_QWORD *)(a1 + 32));
        v16 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
                (MultitaskingViewGestureTelemetry *)*(unsigned int *)(a1 + 24),
                *(_DWORD *)(a1 + 40),
                v18);
        v6 = v16;
        if ( v16 >= 0 )
        {
          break;
        }
        v17 = 718LL;
      }
      else
      {
        v17 = 710LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v16);
      break;
    case 6:
      v42 = 0LL;
      v11 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v12 = v11(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v42);
      v6 = v12;
      if ( v12 >= 0 )
      {
        *(_QWORD *)&v43 = *(_QWORD *)a1;
        v12 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v42 + 72LL))(v42, &v43);
        v6 = v12;
        if ( v12 >= 0 )
        {
          break;
        }
        v13 = 727LL;
      }
      else
      {
        v13 = 725LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)v12);
      break;
    case 7:
      v42 = 0LL;
      v7 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, volatile signed __int32 **))(*(_QWORD *)a2 + 40LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v8 = v7(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v42);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 734LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v8);
        break;
      }
      v10 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 64LL))(v42);
      v8 = MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
             (MultitaskingViewGestureTelemetry *)*(unsigned int *)(a1 + 24),
             *(_DWORD *)(a1 + 40),
             v10);
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 737LL;
        goto LABEL_19;
      }
      break;
    case 8:
      v42 = 0LL;
      tip2::tip_test<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>::start(
        (__int64 *)&v42,
        &v43);
      v44 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v45,
        (struct wil::details::IFailureCallback *)&v44,
        0LL,
        1);
      v46 = v42;
      if ( v42 )
      {
        _InterlockedAdd(v42 + 68, 1u);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>,wil::err_returncode_policy>(&v42);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
        1u,
        v4);
      v6 = MultitaskingViewGestureHandlerHelpers::SwitchToWindow(
             *(MultitaskingViewGestureHandlerHelpers **)(a1 + 64),
             *(struct IApplicationViewCollection **)(a1 + 56),
             *(struct IApplicationViewSwitcher **)(a1 + 72),
             v5);
      MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
        (MultitaskingViewGestureTelemetry *)*(unsigned int *)(a1 + 24),
        *(_DWORD *)(a1 + 40),
        v6);
      if ( v6 >= 0 )
      {
        tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v46 + 2));
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          766LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
          (const char *)(unsigned int)v6);
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>::~test_watcher<tip2::details::merged_data<_tip_QuickSwitchTest,_tip_QuickSwitchTest>>((__int64)&v44);
      return (unsigned int)v6;
    default:
      return 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  return (unsigned int)v6;
}
