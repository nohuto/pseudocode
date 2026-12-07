/*
 * XREFs of ?set@?Q__ISwitcherControlBasePublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@DismissAnimationTelemetryId@SwitcherControlBase@2345@UE$AAAXVGuid@Platform@@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall _set__Q__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__DismissAnimationTelemetryId_SwitcherControlBase_2345_UE_AAAXVGuid_Platform___Z(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int128 *a2)
{
  __int64 v3; // rdi
  int v4; // eax
  int v5; // ebx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h]

  v3 = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    v4 = (**a1)(
           a1,
           &_uuidof__AU__ISwitcherControlBasePublicNonVirtuals_Switcher_Experiences_ComposableShell_WindowsInternal__,
           &v7);
    __abi_ThrowIfFailed(v4);
    v3 = v7;
  }
  v8 = v3;
  v6 = *a2;
  v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 312LL))(v3, &v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
  __abi_ThrowIfFailed(v5);
}
