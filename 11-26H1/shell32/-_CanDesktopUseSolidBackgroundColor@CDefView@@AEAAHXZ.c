/*
 * XREFs of ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18003F77C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800200E0 (-s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18002015C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 *     ?IsProductionConfiguration@@YA_NXZ @ 0x180020588 (-IsProductionConfiguration@@YA_NXZ.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800FA158 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA2C4 (-s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA360 (-s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1801659A4 (-s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18017D138 (-s_IsCleanBoot@CDesktopWatermark@@CA_NXZ.c)
 *     ?s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ @ 0x180244B60 (-s_IsDUTModeEnabled@CDesktopWatermark@@CA_NXZ.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1803358F8 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 *     ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804D8F28 (-s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ.c)
 */

_BOOL8 __fastcall CDefView::_CanDesktopUseSolidBackgroundColor(CDefView *this, __int64 a2)
{
  LOBYTE(a2) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabledPreCheck(
    &`wil::Feature<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetImpl'::`2'::impl,
    a2);
  if ( CDesktopWatermark::s_IsDrawVersionAlwaysSet()
    || CDesktopWatermark::s_IsCanPaintDesktopSet()
    || !CDesktopWatermark::s_IsCleanBoot()
    || CDesktopWatermark::s_IsTestSigningEnabled()
    || CDesktopWatermark::s_IsDUTModeEnabled()
    || CDesktopWatermark::s_IsTimeBasedLicenseOn()
    || !IsProductionConfiguration()
    || CDesktopWatermark::s_IsDrawProductNameAlwaysSet() )
  {
    return 0LL;
  }
  if ( CDesktopWatermark::s_IsMachineUnsupported() )
  {
    CDesktopWatermark::s_showProductAndBuildStrings = 0;
    return 0LL;
  }
  return (unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() != 0;
}
