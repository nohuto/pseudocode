/*
 * XREFs of ?get@?QIUIElement10@Xaml@UI@Windows@@XamlRoot@UIElement@234@UE$AAAPE$AAV5234@XZ
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?Show@XamlAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z
 *     ?Show@XamlGamingTaskViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _get__QIUIElement10_Xaml_UI_Windows__XamlRoot_UIElement_234_UE_AAAPE_AAV5234_XZ(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  struct IUnknown *v1; // rdi
  int v2; // eax
  int v3; // ebx
  __int64 v4; // rbx
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF
  struct IUnknown *v8; // [rsp+40h] [rbp+18h]

  v1 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    v2 = (**a1)(a1, &_uuidof__AUIUIElement10_Xaml_UI_Windows__, (__int64 *)&v7);
    __abi_ThrowIfFailed(v2);
    v1 = v7;
  }
  v8 = v1;
  v3 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown **))v1->lpVtbl[2].Release)(v1, &v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v1);
  __abi_ThrowIfFailed(v3);
  v4 = __abi_winrt_ptr_ctor(v6);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v6);
  return v4;
}
