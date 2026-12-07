/*
 * XREFs of ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
 * Callers:
 *     ?_DefaultVisualEffects@@YAXXZ
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?AreRecommendationsEnabledForCurrentEdition@HomeFolderSettings@@SA_NXZ
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 *     ?IsBackupReminderEnabled@CLowDiskSpaceUI@@AEAAHXZ
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z
 *     ?LicenseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ShouldShowStoreVerbs@@YA_NXZ
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     IsPersonalizationFeatureAvailable
 *     TestHook_ShouldUseAltProgId
 * Callees:
 *     <none>
 */

void **__fastcall SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(void **a1, void *a2)
{
  void *v4; // rcx

  v4 = *a1;
  if ( v4 )
  {
    LocalFree(v4);
  }
  *a1 = a2;
  return a1;
}
