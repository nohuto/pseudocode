/*
 * XREFs of StringCchLengthW @ 0x18003CCF0
 * Callers:
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800361F4 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800399B8 (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18004F534 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x1800527B4 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180054F04 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073CF0 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800DB860 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x180119260 (-_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180122D30 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180133744 (-_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z @ 0x18013A978 (-EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x180226400 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x1802E1358 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802E70A0 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F0B50 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180488AA8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?s_GetTokenActivationAdditionalInfoPolicy@CDesktopWatermark@@CAJPEAGI@Z @ 0x18048DBA4 (-s_GetTokenActivationAdditionalInfoPolicy@CDesktopWatermark@@CAJPEAGI@Z.c)
 *     sub_1804ADE10 @ 0x1804ADE10 (sub_1804ADE10.c)
 *     ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F2D0 (-IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805643D0 (-IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18056A5A0 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180570630 (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058B054 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT v3; // edx
  __int64 v4; // rax

  if ( !psz )
  {
    v3 = -2147024809;
LABEL_13:
    if ( pcchLength )
      *pcchLength = 0LL;
    return v3;
  }
  v3 = 0;
  v4 = 0x7FFFFFFFLL;
  while ( *psz )
  {
    ++psz;
    if ( !--v4 )
    {
      v3 = -2147024809;
      break;
    }
  }
  if ( pcchLength )
  {
    if ( v3 < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = 0x7FFFFFFF - v4;
  }
  if ( v3 < 0 )
    goto LABEL_13;
  return v3;
}
