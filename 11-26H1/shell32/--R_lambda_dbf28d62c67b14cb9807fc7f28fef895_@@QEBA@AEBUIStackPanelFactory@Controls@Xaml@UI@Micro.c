/*
 * XREFs of ??R_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@QEBA@AEBUIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@Z @ 0x18020010C
 * Callers:
 *     ??0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x1801FB3F0 (--0Grid@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ.c)
 *     ??$call@AEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@?$factory_cache_entry@UStackPanel@Controls@Xaml@UI@Microsoft@winrt@@UIStackPanelFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@Z @ 0x1801FFFA0 (--$call@AEAV_lambda_dbf28d62c67b14cb9807fc7f28fef895_@@@-$factory_cache_entry@UStackPanel@Contro.c)
 *     ??$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@?$factory_cache_entry@UGrid@Controls@Xaml@UI@Microsoft@winrt@@UIGridFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@Z @ 0x180200E8C (--$call@AEAV_lambda_b94d6569fef409326279720e1347fd9f_@@@-$factory_cache_entry@UGrid@Controls@Xam.c)
 *     ??0StackPanel@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ @ 0x180221EF8 (--0StackPanel@Controls@Xaml@UI@Microsoft@winrt@@QEAA@XZ.c)
 * Callees:
 *     ?CreateInstance@?$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Controls@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z @ 0x1804D3C90 (-CreateInstance@-$consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory@UIStackPanelFactory@Cont.c)
 */

__int64 __fastcall _lambda_dbf28d62c67b14cb9807fc7f28fef895_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Microsoft_UI_Xaml_Controls_IStackPanelFactory<winrt::Microsoft::UI::Xaml::Controls::IStackPanelFactory>::CreateInstance(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
