/*
 * XREFs of ??1?$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ @ 0x180216E08
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804D2E38 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$5 @ 0x1805CDBD4 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$5.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_9type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BFA@AA @ 0x1804D3698 (--_9type@-$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BF.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __1__event_revoker_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v3 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>,
      &v3);
    if ( v3 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension,void>::type::`vcall'{80,{flat}}(
        v3,
        a1[1]);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  }
  if ( *a1 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(a1);
}
