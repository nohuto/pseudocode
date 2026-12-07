/*
 * XREFs of ??$call@P6A?AUTextBlock@Controls@Xaml@UI@Microsoft@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTextBlock@Controls@Xaml@UI@Microsoft@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 * Callers:
 *     ??0TextBlock@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 * Callees:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Microsoft::UI::Xaml::Controls::TextBlock (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v6[4]; // [rsp+28h] [rbp-48h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-28h] BYREF
  __int64 v8[2]; // [rsp+50h] [rbp-20h] BYREF

  v8[0] = (__int64)L"Microsoft.UI.Xaml.Controls.TextBlock";
  v8[1] = 36LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v7, v6);
  if ( v7 && (v8[0] = 0LL, (**v7)(v7, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v8), v8[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v8);
    v8[0] = (__int64)&qword_18072A0B8;
    _InterlockedIncrement64(&qword_18072A0B8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory>,
            (signed __int64)v7,
            0LL) )
    {
      v7 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18072A0C0);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_18072A0B8);
  }
  else
  {
    (*a3)(a2, (__int64 *)&v7);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v7);
  return a2;
}
