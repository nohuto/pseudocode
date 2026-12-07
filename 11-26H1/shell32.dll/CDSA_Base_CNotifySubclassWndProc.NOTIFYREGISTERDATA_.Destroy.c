/*
 * XREFs of ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ
 * Callers:
 *     ??1CAggregateMultipleValues@@AEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 *     ??1CCategoryEntry@@QEAA@XZ
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CControlPanelAppletList@@EEAA@XZ
 *     ??1CImageData@@EEAA@XZ
 *     ??1CItemKeyArray@@AEAA@XZ
 *     ??1CNotifySubclassWndProc@@MEAA@XZ
 *     ??1CWindowPropStore@@AEAA@XZ
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___
 * Callees:
 *     DSA_Destroy
 */

BOOL __fastcall CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
