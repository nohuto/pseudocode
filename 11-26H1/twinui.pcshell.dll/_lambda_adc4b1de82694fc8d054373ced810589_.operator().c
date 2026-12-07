/*
 * XREFs of ??R_lambda_adc4b1de82694fc8d054373ced810589_@@QEBA@AEBUILauncherStatics2@System@Windows@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_adc4b1de82694fc8d054373ced810589_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics2@234@@impl@winrt@@QEAA?A_PAEAV_lambda_adc4b1de82694fc8d054373ced810589_@@@Z
 *     ?FindUriSchemeHandlersAsync@Launcher@System@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 * Callees:
 *     ?FindUriSchemeHandlersAsync@?$consume_Windows_System_ILauncherStatics2@UILauncherStatics2@System@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

_QWORD *__fastcall _lambda_adc4b1de82694fc8d054373ced810589_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  winrt::impl::consume_Windows_System_ILauncherStatics2<winrt::Windows::System::ILauncherStatics2>::FindUriSchemeHandlersAsync(
    a3,
    a2,
    *a1);
  return a2;
}
