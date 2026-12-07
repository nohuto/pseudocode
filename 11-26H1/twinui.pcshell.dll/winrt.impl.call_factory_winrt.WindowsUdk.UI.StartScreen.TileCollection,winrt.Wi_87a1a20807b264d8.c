/*
 * XREFs of ??$call_factory@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@UITileCollectionStatics@2345@V_lambda_16971566875aad41a6f0fa0e27bb06ca_@@@impl@winrt@@YA?A_P$$QEAV_lambda_16971566875aad41a6f0fa0e27bb06ca_@@@Z
 * Callers:
 *     ?CreateAsync@TileCollection@StartScreen@UI@WindowsUdk@winrt@@SA@AEBUTileCollectionCreateOptions@2345@@Z
 *     ?RegisterUTMListeners@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_16971566875aad41a6f0fa0e27bb06ca_@@@?$factory_cache_entry@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@UITileCollectionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_16971566875aad41a6f0fa0e27bb06ca_@@@Z
 *     ??R_lambda_8c93f79d967566fb00a2a4bc6e814545_@@QEBA@AEBUITileIdStatics@StartScreen@UI@WindowsUdk@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::call_factory<winrt::WindowsUdk::UI::StartScreen::TileCollection,winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics,_lambda_16971566875aad41a6f0fa0e27bb06ca_>(
        _QWORD *a1,
        _QWORD **a2)
{
  _InterlockedIncrement64(&qword_18092FB48);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileCollection,winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics> )
  {
    _lambda_8c93f79d967566fb00a2a4bc6e814545_::operator()(
      a2,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileCollection,winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>);
    _InterlockedDecrement64(&qword_18092FB48);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092FB48);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::StartScreen::TileCollection,winrt::WindowsUdk::UI::StartScreen::ITileCollectionStatics>::call<_lambda_16971566875aad41a6f0fa0e27bb06ca_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))&qword_18092FB48,
      a1,
      a2);
  }
  return a1;
}
