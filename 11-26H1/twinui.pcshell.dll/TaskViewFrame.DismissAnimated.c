/*
 * XREFs of ?DismissAnimated@TaskViewFrame@@UEAAXPE$AAUIMonitorFrameDismissAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?DismissAnimated@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXPE$AAVAnimationCompletedEventHandler@2345@@Z
 *     ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_c4c5c4b54f46ee55e98247dc2d6953d1___
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall TaskViewFrame::DismissAnimated(_QWORD *a1, __int64 a2)
{
  struct IUnknown *v3; // r14
  struct IUnknown *v4; // rdi
  struct IUnknown *v5; // rsi
  struct IUnknown *v6; // rsi
  struct IUnknown *v7; // r15
  struct IUnknown *v8; // rsi
  struct IUnknown *v9; // r12
  __int64 (__fastcall ***v10)(_QWORD, void *, struct IUnknown **); // rcx
  struct IUnknown *v11; // rsi
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, void *, struct IUnknown **); // rcx
  int v14; // eax
  const char *v15; // r9
  __int64 v17[3]; // [rsp+30h] [rbp-48h] BYREF
  char v18; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct IUnknown *v20; // [rsp+88h] [rbp+10h]
  struct IUnknown *v22; // [rsp+90h] [rbp+18h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+20h]

  try
  {
    v3 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a2);
    v20 = v3;
    v23 = a1;
    v4 = 0LL;
    if ( a1 )
    {
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
    v5 = (struct IUnknown *)Platform::Details::Heap::Allocate(24LL, 304LL);
    v22 = v5;
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      v17,
      (struct IInspectable *)a1);
    v17[1] = __abi_winrt_ptr_ctor(v3);
    v6 = (struct IUnknown *)WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_c4c5c4b54f46ee55e98247dc2d6953d1___(
                              v5,
                              v17);
    v22 = v6;
    v7 = (struct IUnknown *)__abi_winrt_ptr_ctor(v6);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
    v8 = (struct IUnknown *)__abi_winrt_ptr_ctor(v7);
    v9 = (struct IUnknown *)__abi_winrt_ptr_ctor(v8);
    v17[2] = (__int64)v9;
    v18 = 1;
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v8);
    v10 = (__int64 (__fastcall ***)(_QWORD, void *, struct IUnknown **))a1[18];
    v11 = 0LL;
    v22 = 0LL;
    if ( v10 )
    {
      v12 = (**v10)(
              v10,
              &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
              &v22);
      __abi_ThrowIfFailed(v12);
      v11 = v22;
    }
    _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ(v11);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v11);
    v13 = (__int64 (__fastcall ***)(_QWORD, void *, struct IUnknown **))a1[18];
    v22 = 0LL;
    if ( v13 )
    {
      v14 = (**v13)(
              v13,
              &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
              &v22);
      __abi_ThrowIfFailed(v14);
      v4 = v22;
    }
    _DismissAnimated__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXPE_AAVAnimationCompletedEventHandler_2345__Z(
      v4,
      (__int64)v7);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v9);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
    (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE5,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewframe.cpp",
      v15);
    v3 = v20;
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
}
