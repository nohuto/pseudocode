/*
 * XREFs of StringCchLengthW @ 0x1800FCB68
 * Callers:
 *     ?ShouldShowStoreVerbs@@YA_NXZ @ 0x180247344 (-ShouldShowStoreVerbs@@YA_NXZ.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180253A68 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802598C0 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x18026A414 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 *     TestHook_ShouldUseAltProgId @ 0x1802815B4 (TestHook_ShouldUseAltProgId.c)
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ @ 0x18028938C (-IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802944D0 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18029AC20 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368F40 (-LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803B3430 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803CF478 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180403564 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     IsPersonalizationFeatureAvailable @ 0x1804F268C (IsPersonalizationFeatureAvailable.c)
 *     ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ @ 0x1805AD978 (-AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  __int64 v3; // rdx
  HRESULT result; // eax

  if ( !psz )
  {
    result = -2147024809;
LABEL_11:
    if ( pcchLength )
    {
LABEL_12:
      *pcchLength = 0LL;
      return result;
    }
    return result;
  }
  v3 = 0x7FFFFFFFLL;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --v3;
  }
  while ( v3 );
  result = v3 == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( v3 )
    {
      *pcchLength = 0x7FFFFFFF - v3;
      return result;
    }
    *pcchLength = 0LL;
    goto LABEL_12;
  }
  if ( !v3 )
    goto LABEL_11;
  return result;
}
