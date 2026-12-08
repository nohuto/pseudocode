/*
 * XREFs of ?PrepareDismissAnimation@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@SwitcherControlBase@2345@UE$AAAXXZ
 * Callers:
 *     ?DismissAnimated@TaskViewFrame@@UEAAXPE$AAUIMonitorFrameDismissAnimationCallback@@@Z
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _PrepareDismissAnimation__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__SwitcherControlBase_2345_UE_AAAXXZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  struct IUnknown *v1; // rdi
  int v2; // eax
  int v3; // ebx
  struct IUnknown *v4; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v5; // [rsp+38h] [rbp+10h]

  v1 = 0LL;
  v4 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           (__int64 *)&v4);
    __abi_ThrowIfFailed(v2);
    v1 = v4;
  }
  v5 = v1;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *))v1->lpVtbl[14].QueryInterface)(v1);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v1);
  __abi_ThrowIfFailed(v3);
}
