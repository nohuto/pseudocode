/*
 * XREFs of ??0CompositionDevice@@QEAA@U_LUID@@@Z @ 0x1800F1470
 * Callers:
 *     ??$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA?AV?$shared_ptr@VCompositionDevice@@@0@AEAU_LUID@@@Z @ 0x1800F177C (--$make_shared@VCompositionDevice@@AEAU_LUID@@@std@@YA-AV-$shared_ptr@VCompositionDevice@@@0@AEA.c)
 * Callees:
 *     ??$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUSharedD3DDevice@Internal@Composition@UI@23@XZ @ 0x1800F13AC (--$ActivateInstance@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@@IActivationFactory@.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800F3440 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ??$call@P6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@USharedD3DDevice@Internal@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUSharedD3DDevice@Internal@Composition@UI@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z @ 0x180239100 (--$call@P6A-AUSharedD3DDevice@Internal@Composition@UI@Windows@winrt@@AEBUIActivationFactory@Foun.c)
 */

// Hidden C++ exception states: #wind=5
CompositionDevice *__fastcall CompositionDevice::CompositionDevice(CompositionDevice *this, struct _LUID a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  *(struct _LUID *)this = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 32), 0, 0);
  *((_QWORD *)this + 9) = 0LL;
  v6 = &qword_180729FD8;
  _InterlockedIncrement64(&qword_180729FD8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::UI::Composition::Internal::SharedD3DDevice>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory>,
      &v5);
    _InterlockedDecrement64(&qword_180729FD8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180729FD8);
    v6 = (__int64 *)_lambda_1e20260dcf9e07588e070ef53fbef96b_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Composition::Internal::SharedD3DDevice,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::UI::Composition::Internal::SharedD3DDevice (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v3,
      &v5,
      &v6);
  }
  winrt::Windows::Foundation::IUnknown::operator=((char *)this + 24, &v5);
  if ( v5 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v5);
  return this;
}
