/*
 * XREFs of _lambda_a8635596ed7ae5e31c94755e25628c9f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a8635596ed7ae5e31c94755e25628c9f___::Run
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?AppWindow@?$consume_Windows_Internal_Shell_SnapComponent_IControlWindow@UIControlWindow@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a8635596ed7ae5e31c94755e25628c9f_::operator()(__int64 a1)
{
  struct IUnknown *v2; // rbx
  struct IUnknown *v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  int v7; // eax

  v2 = (struct IUnknown *)Platform::Details::ResolveWeakReference(
                            (__int64)&_uuidof__AUIXamlSwitcherWindowInteractionEvents__,
                            a1);
  v3 = (struct IUnknown *)__abi_winrt_ptr_ctor(v2);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v2);
  if ( v3 )
  {
    v4 = (__int64 *)(a1 + 8);
    v5 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_IControlWindow<winrt::Windows::Internal::Shell::SnapComponent::IControlWindow>::AppWindow((__int64 *)(a1 + 8));
    LOBYTE(v6) = winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(v4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, __int64))v3->lpVtbl[2].QueryInterface)(v3, v6, v5);
    __abi_ThrowIfFailed(v7);
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v3);
}
