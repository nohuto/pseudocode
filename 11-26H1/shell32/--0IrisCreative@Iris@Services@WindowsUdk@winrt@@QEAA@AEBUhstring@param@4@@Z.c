/*
 * XREFs of ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x1804FA1D4
 * Callers:
 *     ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z @ 0x1804FA7D4 (-DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUd.c)
 * Callees:
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1801732C8 (--R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@Window.c)
 *     ??$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@?$factory_cache_entry@UIrisCreative@Iris@Services@WindowsUdk@winrt@@UIIrisCreativeFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@Z @ 0x180200FF8 (--$call@AEAV_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@@-$factory_cache_entry@UIrisCreative@Iris.c)
 */

winrt::WindowsUdk::Services::Iris::IrisCreative *__fastcall winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
        winrt::WindowsUdk::Services::Iris::IrisCreative *this,
        const struct winrt::param::hstring *a2)
{
  const struct winrt::param::hstring *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18072A328;
  _InterlockedIncrement64(&qword_18072A328);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory> )
  {
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(
      &v4,
      (__int64)this,
      (__int64)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>);
    _InterlockedDecrement64(&qword_18072A328);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A328);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::Services::Iris::IrisCreative,winrt::WindowsUdk::Services::Iris::IIrisCreativeFactory>::call<_lambda_f2d2bd2f21d3b5d0093a056179f012c2_ &>(
      (__int64)this,
      (__int64)this,
      &v4);
  }
  return this;
}
