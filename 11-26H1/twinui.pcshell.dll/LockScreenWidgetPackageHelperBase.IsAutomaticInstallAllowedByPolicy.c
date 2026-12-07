/*
 * XREFs of ?IsAutomaticInstallAllowedByPolicy@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 * Callers:
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 *     LockScreenWidgetPackageHelperBase::TryInstallStoreApplicationAsync$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ
 *     ?IsCTAUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsInCTARegion@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 *     ?IsInternetUpdateAllowed@LockScreenWidgetPackageHelperBase@@IEAA_NXZ
 */

char __fastcall LockScreenWidgetPackageHelperBase::IsAutomaticInstallAllowedByPolicy(
        LockScreenWidgetPackageHelperBase *this)
{
  char v1; // bl
  LockScreenWidgetPackageHelperBase *v2; // rcx
  LockScreenWidgetPackageHelperBase *v3; // rcx

  v1 = 0;
  if ( !LockScreenWidgetPackageHelperBase::IsInternetUpdateAllowed(this) )
  {
    return 0;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl) )
  {
    return 1;
  }
  if ( !LockScreenWidgetPackageHelperBase::IsInCTARegion(v2)
    || LockScreenWidgetPackageHelperBase::IsCTAUpdateAllowed(v3) )
  {
    return 1;
  }
  return v1;
}
