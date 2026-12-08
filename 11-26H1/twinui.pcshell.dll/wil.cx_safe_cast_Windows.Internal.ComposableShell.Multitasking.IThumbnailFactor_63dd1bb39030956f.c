/*
 * XREFs of ??$cx_safe_cast@UIThumbnailFactory@Multitasking@ComposableShell@Internal@Windows@@AEAUDesktopBackgroundThumbnailFactory@Desktop@2Shell@45winrt@@@wil@@YAPE$AAUIThumbnailFactory@Multitasking@ComposableShell@Internal@Windows@@AEAUDesktopBackgroundThumbnailFactory@Desktop@2Shell@45winrt@@@Z
 * Callers:
 *     ?CreateSnapAssistControl@XamlSnapAssistViewHost@@AEAAPE$AAVSnapAssist@Switcher@Experiences@ComposableShell@WindowsInternal@@AEBURect@Foundation@Windows@winrt@@PEAUIImmersiveMonitor@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cx_safe_cast<Windows::Internal::ComposableShell::Multitasking::IThumbnailFactory,winrt::Windows::Internal::Shell::Multitasking::Desktop::DesktopBackgroundThumbnailFactory &>(
        __int64 *a1)
{
  struct IUnknown *v1; // rax
  struct IUnknown *v2; // rsi
  struct IUnknown *v3; // rdi
  int v4; // eax
  __int64 v5; // rbx
  struct IUnknown *v7; // [rsp+40h] [rbp+8h] BYREF
  struct IUnknown *v8; // [rsp+48h] [rbp+10h]
  struct IUnknown *v9; // [rsp+50h] [rbp+18h]

  v1 = (struct IUnknown *)__abi_winrt_ptr_ctor((struct IUnknown *)*a1);
  v2 = v1;
  v8 = v1;
  v3 = 0LL;
  v7 = 0LL;
  if ( v1 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, void *, struct IUnknown **))v1->lpVtbl->QueryInterface)(
           v1,
           &_uuidof__AUIThumbnailFactory_Multitasking_ComposableShell_Internal_Windows__,
           &v7);
    __abi_ThrowIfFailed(v4);
    v3 = v7;
  }
  v9 = v3;
  v5 = __abi_winrt_ptr_ctor(v3);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v2);
  return v5;
}
