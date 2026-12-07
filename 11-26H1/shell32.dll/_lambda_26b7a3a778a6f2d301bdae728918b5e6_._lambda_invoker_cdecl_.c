/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_26b7a3a778a6f2d301bdae728918b5e6_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayContentReceivedInfo@Shell@UI@WindowsUdk@3@XZ
 */

struct IUnknown *__fastcall _lambda_26b7a3a778a6f2d301bdae728918b5e6_::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayContentReceivedInfo>(
    a2,
    a1);
  return a1;
}
