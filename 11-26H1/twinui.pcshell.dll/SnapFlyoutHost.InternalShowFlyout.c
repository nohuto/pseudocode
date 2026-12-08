/*
 * XREFs of ?InternalShowFlyout@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     _lambda_1e80c37ddcde987ca8d07444e2bbbfce_::operator()
 *     SnapFlyoutHost::ShowFlyoutAsync$_ResumeCoro$1
 * Callees:
 *     ??$TryGetVisibleFlyoutInstance@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CancelDismissTimer@SnapFlyoutHost@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?CreateSnapFlyoutInstanceAsync@SnapFlyoutHost@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUHWND__@@W4SnapControlType@SnapComponent@Shell@Internal@45@IW4InputDeviceKind@9UI@WindowsUdk@5@PEAUHMONITOR__@@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@W4ShowFlags@1@@Z
 *     ?get@?$static_lazy@VSnapFlyoutTelemetry@@@details@wil@@QEAAPEAVSnapFlyoutTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@SnapFlyoutTelemetry@@SA_NE_K@Z
 *     ?SnapFlyout_RejectShowFlyout@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyout_ReuseFlyout@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyoutInvoke_@SnapFlyoutTelemetry@@QEBAXW4InvocationSource@1@@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@2@XZ
 *     ?StartXamlExplorerHostThread@SnapFlyoutHost@@AEAAXV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?TryGetMaximizeButtonRectFromDwm@SnapLayoutHelpers@@YA_NPEAUHWND__@@PEAUCRect@Geometry@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SnapFlyoutHost::InternalShowFlyout(__int64 a1, HWND a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  const char *v9; // r9
  char v10; // al
  __int64 *v11; // rax
  void *v12; // r8
  struct Geometry::CRect *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edi
  volatile signed __int32 **v17; // rbx
  HMONITOR v18; // rax
  IUnknown v20; // [rsp+50h] [rbp-59h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-51h] BYREF
  volatile signed __int32 *v22; // [rsp+60h] [rbp-49h] BYREF
  std::_Ref_count_base *v23; // [rsp+68h] [rbp-41h]
  _BYTE v24[64]; // [rsp+70h] [rbp-39h] BYREF
  RECT rc; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v20.lpVtbl = 0LL;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                 (volatile signed __int32 **)&v20,
                 (__int64 *)&Point)
            + 284) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&Point);
  tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&v20,
    (struct wil::details::IFailureCallback *)v24);
  if ( SnapFlyoutTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<SnapFlyoutTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_9927b359eceb7275e94a8a7346ff996f_::_lambda_invoker_cdecl_);
    SnapFlyoutTelemetry::SnapFlyoutInvoke_(v8, !(a3 & 1));
  }
  SnapFlyoutHost::CancelDismissTimer(a1);
  if ( !*(_DWORD *)(a1 + 168) )
  {
    if ( !*(_QWORD *)(a1 + 88) || (v10 = 1, *(_QWORD *)(a1 + 88) == -1LL) )
    {
      v10 = 0;
    }
    if ( v10 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        485LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v9);
    }
    if ( *(_QWORD *)(a1 + 96) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        486LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v9);
    }
    v11 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
                       (volatile signed __int32 **)&Point,
                       (volatile signed __int32 **)&v20);
    SnapFlyoutHost::StartXamlExplorerHostThread(a1, v11, v12);
LABEL_16:
    if ( (a3 & 1) != 0
      && (rc = 0LL, SnapLayoutHelpers::TryGetMaximizeButtonRectFromDwm(a2, &rc, v13))
      && (Point = 0LL, GetPhysicalCursorPos(&Point), !PtInRect(&rc, Point)) )
    {
      SnapFlyoutTelemetry::SnapFlyout_RejectShowFlyout(v15);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                    (volatile signed __int32 **)&v20,
                    (__int64 *)&v22)
               + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(&v22);
      tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(&v20);
    }
    else
    {
      v16 = ++*(_DWORD *)(a1 + 48);
      v17 = tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
              &v22,
              (volatile signed __int32 **)&v20);
      v18 = MonitorFromWindow(a2, 2u);
      SnapFlyoutHost::CreateSnapFlyoutInstanceAsync(
        a1,
        (__int64 *)&Point,
        (__int64)a2,
        1,
        v16,
        !(a3 & 1) + 2,
        (__int64)v18,
        v17,
        a3);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&Point);
    }
    goto LABEL_21;
  }
  SnapFlyoutHost::TryGetVisibleFlyoutInstance<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
    a1,
    &v22);
  if ( !v22 || *(HWND *)(*((_QWORD *)v22 + 1) + 328LL) != a2 )
  {
    if ( v23 )
    {
      std::_Ref_count_base::_Decref(v23);
    }
    goto LABEL_16;
  }
  SnapFlyoutTelemetry::SnapFlyout_ReuseFlyout(v14);
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                (volatile signed __int32 **)&v20,
                (__int64 *)&Point)
           + 280) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&Point);
  tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(&v20);
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
LABEL_21:
  tip2::test_watcher<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_watcher<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((__int64)v24);
  return wil::com_ptr_t<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v20);
}
