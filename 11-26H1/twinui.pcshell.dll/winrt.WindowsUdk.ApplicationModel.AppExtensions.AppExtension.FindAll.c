/*
 * XREFs of ?FindAll@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 * Callers:
 *     ?ShouldMaximizeOnSmallScreenDevice@@YA_NPEAUIApplicationView@@@Z
 *     _anonymous_namespace_::FindDashboardAppExtension
 * Callees:
 *     ??$call_factory@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@V_lambda_6efd2761bda3320a8aa70aa0ac08757d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6efd2761bda3320a8aa70aa0ac08757d_@@@Z
 */

const struct winrt::param::hstring *__fastcall winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::FindAll(
        const struct winrt::param::hstring *a1,
        const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *a2,
        __int64 a3)
{
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  winrt::impl::call_factory<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics,_lambda_6efd2761bda3320a8aa70aa0ac08757d_>(
    (__int64 *)a1,
    (__int64)v5);
  return a1;
}
