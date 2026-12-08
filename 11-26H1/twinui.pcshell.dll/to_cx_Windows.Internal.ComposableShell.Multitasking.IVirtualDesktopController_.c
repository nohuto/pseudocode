/*
 * XREFs of ??$to_cx@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@TaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 to_cx<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        ...)
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  struct IUnknown *v2; // rdi
  int v3; // eax
  __int64 v4; // rbx
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp+10h]
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a1);
  v7 = va_arg(va, struct IUnknown *);
  v1 = *a1;
  v2 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = (**v1)(
           v1,
           &_uuidof__AUIVirtualDesktopController_Multitasking_ComposableShell_Internal_Windows__,
           (__int64 *)&v6);
    __abi_ThrowIfFailed(v3);
    v2 = v6;
  }
  v7 = v2;
  v4 = __abi_winrt_ptr_ctor(v2);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v2);
  return v4;
}
