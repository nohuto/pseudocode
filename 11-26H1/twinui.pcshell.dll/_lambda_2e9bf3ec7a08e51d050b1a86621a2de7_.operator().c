/*
 * XREFs of _lambda_2e9bf3ec7a08e51d050b1a86621a2de7_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Xaml::Media::RenderedEventArgs___lambda_2e9bf3ec7a08e51d050b1a86621a2de7___::Invoke
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$query@UIXamlAltTabViewHostInternal@@@?$com_ptr_t@UIMultitaskingViewHost@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIXamlAltTabViewHostInternal@@Uerr_exception_policy@wil@@@1@XZ
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?revoke@?$factory_event_revoker@UICompositionTargetStatics3@Media@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UICompositionTargetStatics3@Media@Xaml@UI@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BDI@AA@impl@winrt@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_2e9bf3ec7a08e51d050b1a86621a2de7_::operator()(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rax
  struct IUnknown *v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = (struct IUnknown *)Platform::Details::ResolveWeakReference(
                               (__int64)&_uuidof__AVXamlAltTabViewController__,
                               a1);
  v1 = __abi_winrt_ptr_ctor(v4[0]);
  v4[1] = (struct IUnknown *)v1;
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v4[0]);
  if ( v1 )
  {
    v2 = wil::com_ptr_t<IMultitaskingViewHost,wil::err_exception_policy>::query<IXamlAltTabViewHostInternal>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(v1 + 56),
           v4);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 24LL))(*v2);
    if ( v4[0] )
    {
      ((void (__fastcall *)(struct IUnknown *))v4[0]->lpVtbl->Release)(v4[0]);
    }
    _revoke___factory_event_revoker_UICompositionTargetStatics3_Media_Xaml_UI_Windows_winrt___MP8type___abi_UICompositionTargetStatics3_Media_Xaml_UI_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BDI_AA_impl_winrt__QEAAXXZ((__int64 *)(v1 + 320));
  }
  return __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v1);
}
