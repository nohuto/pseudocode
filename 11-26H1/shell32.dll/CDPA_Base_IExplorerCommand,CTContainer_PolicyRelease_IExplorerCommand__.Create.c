/*
 * XREFs of ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 * Callers:
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?Init@CACWordBreaker@@QEAAJXZ
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z
 *     _DevicePathsFromContainerIDEx
 *     CreateFilterConditionFromPropertyValue
 *     ModifyOrRemoveFilterByIndex
 *     ModifyOrRemoveItemFilterByIndex
 * Callees:
 *     DPA_Create
 */

_BOOL8 __fastcall CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = DPA_Create(a2);
  *a1 = v3;
  return v3 != 0LL;
}
