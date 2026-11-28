/*
 * XREFs of ??0TextBlock@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x1804D2B40
 * Callers:
 *     ?GetDebugVisualsForDesktopRoot@@YA?AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@Z @ 0x1804D4A3C (-GetDebugVisualsForDesktopRoot@@YA-AUFrameworkElement@Xaml@UI@Microsoft@winrt@@PEAUHMONITOR__@@@.c)
 * Callees:
 *     ??$call@P6A?AUTextBlock@Controls@Xaml@UI@Microsoft@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTextBlock@Controls@Xaml@UI@Microsoft@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x180277FA4 (--$call@P6A-AUTextBlock@Controls@Xaml@UI@Microsoft@winrt@@AEBUIActivationFactory@Foundation@Wind.c)
 *     ??$ActivateInstance@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTextBlock@Controls@Xaml@UI@Microsoft@3@XZ @ 0x1804D1AB8 (--$ActivateInstance@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@.c)
 */

struct IUnknown *__fastcall winrt::Microsoft::UI::Xaml::Controls::TextBlock::TextBlock(struct IUnknown *this)
{
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+30h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64))&qword_18072A0B8;
  _InterlockedIncrement64(&qword_18072A0B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Microsoft::UI::Xaml::Controls::TextBlock>(
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_18072A0B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A0B8);
    v3 = _lambda_d124ee59943f988f294ae2dfcee4cc18_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Controls::TextBlock,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Microsoft::UI::Xaml::Controls::TextBlock (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
