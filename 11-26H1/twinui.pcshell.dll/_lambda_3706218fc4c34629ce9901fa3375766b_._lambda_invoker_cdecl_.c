/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_3706218fc4c34629ce9901fa3375766b_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@ULogoLoadOptions@StartScreen@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AULogoLoadOptions@StartScreen@UI@WindowsUdk@3@XZ
 */

struct IUnknown *__fastcall _lambda_3706218fc4c34629ce9901fa3375766b_::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::StartScreen::LogoLoadOptions>(
    a2,
    a1);
  return a1;
}
