/*
 * XREFs of ?get@?QIFrameworkElement@Xaml@UI@Windows@@ActualHeight@FrameworkElement@234@UE$AAANXZ
 * Callers:
 *     ?StartDismissAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?StartInvokeAnimation@VirtualDesktopSwitcherHost@@AEAAXXZ
 *     ?ViewLoaded@VirtualDesktopSwitcherHost@@UEAAJXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
double __fastcall _get__QIFrameworkElement_Xaml_UI_Windows__ActualHeight_FrameworkElement_234_UE_AAANXZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  struct IUnknown *v1; // rdi
  int v2; // eax
  int v3; // ebx
  struct IUnknown *v5; // [rsp+30h] [rbp+8h] BYREF
  double v6; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown *v7; // [rsp+40h] [rbp+18h]

  v6 = 0.0;
  v1 = 0LL;
  v5 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(a1, &_uuidof__AUIFrameworkElement_Xaml_UI_Windows__, (__int64 *)&v5);
    __abi_ThrowIfFailed(v2);
    v1 = v5;
  }
  v7 = v1;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *, double *))v1->lpVtbl[4].Release)(v1, &v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v1);
  __abi_ThrowIfFailed(v3);
  return v6;
}
