/*
 * XREFs of ?FromAppUserModelId@TileId@StartScreen@UI@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 * Callers:
 *     ?TryGetTileIdForApplicationView@JointResize@@AEAA?AUTileId@StartScreen@UI@WindowsUdk@winrt@@PEAUIApplicationView@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_8c93f79d967566fb00a2a4bc6e814545_@@@?$factory_cache_entry@UTileId@StartScreen@UI@WindowsUdk@winrt@@UITileIdStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_8c93f79d967566fb00a2a4bc6e814545_@@@Z
 *     ??R_lambda_8c93f79d967566fb00a2a4bc6e814545_@@QEBA@AEBUITileIdStatics@StartScreen@UI@WindowsUdk@winrt@@@Z
 */

const struct winrt::param::hstring *__fastcall winrt::WindowsUdk::UI::StartScreen::TileId::FromAppUserModelId(
        const struct winrt::param::hstring *a1,
        _QWORD *a2)
{
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18092FE58;
  _InterlockedIncrement64(&qword_18092FE58);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics> )
  {
    _lambda_8c93f79d967566fb00a2a4bc6e814545_::operator()(
      &v4,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics>);
    _InterlockedDecrement64(&qword_18092FE58);
  }
  else
  {
    _InterlockedDecrement64(&qword_18092FE58);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::StartScreen::TileId,winrt::WindowsUdk::UI::StartScreen::ITileIdStatics>::call<_lambda_8c93f79d967566fb00a2a4bc6e814545_ &>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 **))a1,
      a1,
      &v4);
  }
  return a1;
}
