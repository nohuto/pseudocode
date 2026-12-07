/*
 * XREFs of ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 * Callers:
 *     ?ToggleAllUpView@XamlGamingTaskViewHost@@UEAAJXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??0?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVXamlGamingTaskViewHost@@@Z
 *     ??1?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CThreadUseDetector@@QEAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?DismissAnimated@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXPE$AAVAnimationCompletedEventHandler@2345@@Z
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ
 *     ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_17e1b228de3eebccbdc2142421da8aef___
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall XamlGamingTaskViewHost::DismissViewAnimated(XamlGamingTaskViewHost *this)
{
  __int64 v2; // r9
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rsi
  volatile int *v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  volatile int *v11; // [rsp+20h] [rbp-48h] BYREF
  volatile int *v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  char v16; // [rsp+48h] [rbp-20h]
  signed __int64 v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v17 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  try
  {
    v18 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v17, 1);
    if ( *((_BYTE *)this + 112) )
    {
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        &v12,
        (volatile int *)this);
      v13 = Platform::Details::Heap::Allocate(24LL, 304LL);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        &v11,
        v12);
      v3 = WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_17e1b228de3eebccbdc2142421da8aef___(
             v2,
             (volatile int *)&v11);
      v14 = v3;
      v4 = __abi_winrt_ptr_ctor(v3);
      v14 = v4;
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
      v5 = __abi_winrt_ptr_ctor(v4);
      v15 = __abi_winrt_ptr_ctor(v5);
      v16 = 1;
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v5);
      v6 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))__abi_winrt_cast_to(
                                                                  0,
                                                                  *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                  + 27),
                                                                  (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v13 = (__int64)v6;
      _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ(v6);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v6);
      v7 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))__abi_winrt_cast_to(
                                                                  0,
                                                                  *((__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))this
                                                                  + 27),
                                                                  (__int64)&_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__);
      v13 = (__int64)v7;
      _DismissAnimated__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXPE_AAVAnimationCompletedEventHandler_2345__Z(
        v7,
        v4);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((__int64)v7);
      *((_BYTE *)this + 1928) = 1;
      v16 = 0;
      wil::details::ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___::_ScopeExitFn__lambda_85c2999b5b2db8f0992a2defe3530b0e___((__int64)&v15);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
      wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        (__int64 *)&v12,
        v8);
    }
    else
    {
      CMultitaskingViewHostBase<IAllUpViewHost>::DismissView((__int64)this);
    }
    CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2BE,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlgamingtaskviewhost.cpp",
                           v9);
  }
  return result;
}
