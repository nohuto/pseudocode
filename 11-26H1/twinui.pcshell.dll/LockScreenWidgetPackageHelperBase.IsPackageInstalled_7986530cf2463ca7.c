/*
 * XREFs of ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::RunWidgetCanvasDelayedInitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall LockScreenWidgetPackageHelperBase::IsPackageInstalled(LockScreenWidgetPackageHelperBase *this)
{
  LockScreenWidgetPackageHelperBase *v1; // rbx
  struct winrt::impl::shared_hstring_header **v2; // rax
  LockScreenWidgetPackageHelperBase *v3; // rcx
  struct winrt::impl::shared_hstring_header *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  v2 = winrt::hstring::hstring(&v5, (HSTRING_HEADER *)((char *)this + 32));
  LOBYTE(v1) = LockScreenWidgetPackageHelperBase::IsPackageInstalled(
                 v3,
                 (const struct winrt::hstring *)v2,
                 (LockScreenWidgetPackageHelperBase *)((char *)v1 + 80));
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v5);
  return (char)v1;
}
