/*
 * XREFs of ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x180026D54 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180036400 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180036800 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E7930 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800E8DF4 (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180140F20 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ??1CImageData@@EEAA@XZ @ 0x180141228 (--1CImageData@@EEAA@XZ.c)
 *     ??1CWindowPropStore@@AEAA@XZ @ 0x18014138C (--1CWindowPropStore@@AEAA@XZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017B9F4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     wil::details::lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___::_lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___ @ 0x1801E39E8 (wil--details--lambda_call__lambda_c38daf7ef3c6f824f04c84fa8ff043db___--_lambda_call__lambda_c38d.c)
 *     ??1CCategoryEntry@@QEAA@XZ @ 0x18032DBA8 (--1CCategoryEntry@@QEAA@XZ.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18032DBE4 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CItemKeyArray@@AEAA@XZ @ 0x18032DD2C (--1CItemKeyArray@@AEAA@XZ.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1803456C0 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180365B48 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180400FAC (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ??1CAggregateMultipleValues@@AEAA@XZ @ 0x1804392AC (--1CAggregateMultipleValues@@AEAA@XZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804A5CF0 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x18053F684 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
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
