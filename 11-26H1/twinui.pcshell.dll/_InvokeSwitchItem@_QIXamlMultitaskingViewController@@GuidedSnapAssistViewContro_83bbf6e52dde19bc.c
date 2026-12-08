/*
 * XREFs of ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@GuidedSnapAssistViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?InvokeSwitchItem@?QIXamlMultitaskingViewController@@GuidedSnapAssistViewController@@WBA@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_
 *     _lambda_6bd17a0f38fc15379b652e4a7dca1691_::_lambda_6bd17a0f38fc15379b652e4a7dca1691__0
 *     CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _InvokeSwitchItem__QIXamlMultitaskingViewController__GuidedSnapAssistViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows___Z(
        __int64 a1,
        __int64 a2)
{
  struct IUnknown *v3; // rdi
  struct IUnknown *v4; // rsi
  volatile int *v5; // rbx
  int v6; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v9[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IUnknown *v11; // [rsp+70h] [rbp+20h] BYREF
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF

  v12 = a2;
  v3 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a2);
  v12 = (__int64)v3;
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 384) + 176LL) )
  {
    *(_BYTE *)(a1 + 368) = 1;
    v4 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)a1);
    v11 = v4;
    lambda_6bd17a0f38fc15379b652e4a7dca1691_::_lambda_6bd17a0f38fc15379b652e4a7dca1691__0(
      (__int64 *)v9,
      (__int64 *)&v11,
      &v12,
      a1);
    v5 = *(volatile int **)(a1 + 88);
    v8[0] = __abi_winrt_ptr_ctor(v9[0]);
    v8[1] = __abi_winrt_ptr_ctor(v9[1]);
    v8[2] = __abi_winrt_ptr_ctor(v9[2]);
    v6 = CreationThreadDispatcher::RunAsync__lambda_6bd17a0f38fc15379b652e4a7dca1691___(v5, (volatile int *)v8);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        114LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\guidedsnapassistviewcontroller.cpp",
        (const char *)(unsigned int)v6,
        v8[0]);
    }
    lambda_6bd17a0f38fc15379b652e4a7dca1691_::__lambda_6bd17a0f38fc15379b652e4a7dca1691_((__int64 *)v9);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
}
