/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_3b774df9feaf32ce198fda5ed74d0bf7_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UPackageManagerInternal@Internal@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManagerInternal@Internal@Deployment@Management@23@XZ
 */

struct IUnknown *__fastcall _lambda_3b774df9feaf32ce198fda5ed74d0bf7_::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::Internal::PackageManagerInternal>(
    a2,
    a1);
  return a1;
}
