/*
 * XREFs of _lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_a3b1a5efa940eb4938a491b1a4a3cfe8___::Invoke
 * Callees:
 *     ??$convert_from_abi@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$from_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@@YA?AUISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@PE$AAVObject@Platform@@@Z
 *     ??$query@UIXamlSnapAssistViewHostInternal@@@?$com_ptr_t@UIMultitaskingViewHost@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIXamlSnapAssistViewHostInternal@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateTimer@ThreadPoolTimer@Threading@System@Windows@winrt@@SA@AEBUTimerElapsedHandler@2345@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?GetTargetRegion@SnapAssistState@@QEAA?AUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?SnapPending@SnapAssistState@@QEAAXPEAUHWND__@@AEBURect@Foundation@Windows@winrt@@@Z
 *     ?SnapWindowFromSnapAssist@?$consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2@UISnapAssistCallback2@WindowSnapping@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_K0AEBURect@Foundation@Windows@3@AEBW4SnapArrangementOptions@WindowSnapping@Shell@Internal@63@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_663ef704f9ce02801a8eb52a4a423678_::__lambda_663ef704f9ce02801a8eb52a4a423678_
 *     winrt::impl::make_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_6bd17a0f38fc15379b652e4a7dca1691_::operator()(__int64 a1)
{
  __int64 (__fastcall ****ApplicationViewForItem)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  struct IApplicationView *v3; // rdx
  __int64 (__fastcall ***v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  HWND WindowForView; // rsi
  __int64 v6; // rcx
  __int64 *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // r14
  void (__fastcall *v10)(__int64, _BYTE *, winrt *); // r15
  winrt *v11; // r8
  _OWORD *TargetRegion; // rax
  const char *v13; // r9
  __int64 result; // rax
  int v15; // [rsp+20h] [rbp-A8h]
  __int64 v16; // [rsp+30h] [rbp-98h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-90h] BYREF
  __int128 *v18; // [rsp+40h] [rbp-88h] BYREF
  __int64 v19; // [rsp+48h] [rbp-80h] BYREF
  __int64 v20; // [rsp+50h] [rbp-78h] BYREF
  __int64 v21; // [rsp+58h] [rbp-70h] BYREF
  __int128 v22; // [rsp+60h] [rbp-68h] BYREF
  __int64 v23; // [rsp+70h] [rbp-58h] BYREF
  __int64 v24; // [rsp+80h] [rbp-48h] BYREF
  std::_Ref_count_base *v25; // [rsp+88h] [rbp-40h]
  __int64 (__fastcall ***v26)(ApplicationViewHelpers *, GUID *, __int64 *); // [rsp+90h] [rbp-38h]
  _BYTE v27[24]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    ApplicationViewForItem = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))AppViewDataSourceHelpers::TryGetApplicationViewForItem(&v20, *(_QWORD *)(a1 + 8));
    v4 = *ApplicationViewForItem;
    *ApplicationViewForItem = 0LL;
    v26 = v4;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( !v4 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        68LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)0x8000FFFFLL,
        v15);
    }
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(v4, v3);
    if ( !WindowForView )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        71LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)0x80070057LL,
        v15);
    }
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 384LL);
    if ( (unsigned __int64)((__int64)(*(_QWORD *)(v6 + 56) - *(_QWORD *)(v6 + 48)) >> 5) <= 1 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                    (volatile signed __int32 **)(v6 + 200),
                    (__int64 *)&v17)
               + 287) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v17);
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        (__int64 *)&v17,
        (__int64 *)(*(_QWORD *)(a1 + 16) + 80LL));
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(
        &v24,
        (_QWORD *)(*(_QWORD *)(a1 + 16) + 384LL));
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(&v22, &v24);
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        &v23,
        (__int64 *)&v17);
      v18 = &v22;
      winrt::impl::make_delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_663ef704f9ce02801a8eb52a4a423678___(
        &v16,
        &v22);
      lambda_663ef704f9ce02801a8eb52a4a423678_::__lambda_663ef704f9ce02801a8eb52a4a423678_((__int64)&v22);
      v21 = 5000000LL;
      v7 = winrt::Windows::System::Threading::ThreadPoolTimer::CreateTimer((__int64 *)&v18, &v16, &v21);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
        (__int64 *)(*(_QWORD *)(a1 + 16) + 376LL),
        (struct IUnknown *)v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      if ( v16 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v16);
      }
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
    v8 = wil::com_ptr_t<IMultitaskingViewHost,wil::err_exception_policy>::query<IXamlSnapAssistViewHostInternal>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)(a1 + 16) + 56LL),
           &v18);
    v9 = *v8;
    v10 = *(void (__fastcall **)(__int64, _BYTE *, winrt *))(*(_QWORD *)*v8 + 40LL);
    v11 = from_cx<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>(
            (winrt *)&v17,
            *(struct IUnknown **)(a1 + 8));
    v10(v9, v27, v11);
    if ( v17 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v17);
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    SnapAssistState::SnapPending(
      *(SnapAssistState **)(*(_QWORD *)(a1 + 16) + 384LL),
      WindowForView,
      (const struct winrt::Windows::Foundation::Rect *)v27);
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>(
      (winrt *)&v19,
      *(struct IUnknown **)(*(_QWORD *)(a1 + 16) + 168LL));
    LODWORD(v16) = 2;
    TargetRegion = SnapAssistState::GetTargetRegion(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 384LL), &v22);
    winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::SnapWindowFromSnapAssist(
      &v19,
      (__int64)WindowForView,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 384LL) + 152LL),
      (_OWORD *)((char *)TargetRegion + 8),
      (int *)&v16);
    if ( v19 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v19);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v4)[2])(v4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
                           v13);
  }
  return result;
}
