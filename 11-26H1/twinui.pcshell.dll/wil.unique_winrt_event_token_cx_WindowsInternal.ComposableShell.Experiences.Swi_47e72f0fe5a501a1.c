/*
 * XREFs of ?reset@?$unique_winrt_event_token_cx@VGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAAXXZ
 * Callers:
 *     ??1?$unique_winrt_event_token_cx@VGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 *     ?RegisterForEvents@XamlGamingTaskViewHost@@AEAAXXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??R_lambda_15c97bd425bccf1dc952b5ea6cd80dbc_@@QEBA@XZ
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?release@?$unique_winrt_event_token_cx@VGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA?AVEventRegistrationToken@Foundation@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView>::reset(
        _QWORD *a1)
{
  void (__fastcall *v2)(_QWORD); // rax
  struct IUnknown *v3; // rbx
  struct IUnknown *v4; // rsi
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (void (__fastcall *)(_QWORD))a1[4];
    if ( v2 )
    {
      v2(*a1);
    }
    else
    {
      v5 = a1;
      v3 = (struct IUnknown *)_lambda_15c97bd425bccf1dc952b5ea6cd80dbc_::operator()(&v5);
      v4 = (struct IUnknown *)__abi_winrt_ptr_ctor(v3);
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
      if ( v4 )
      {
        ((void (__fastcall *)(char *, _QWORD))a1[2])((char *)v4 + *((int *)a1 + 6), *a1);
      }
      __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4);
    }
    wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::GamingTaskView>::release(
      (__int64)a1,
      &v5);
  }
}
