/*
 * XREFs of ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180036878
 * Callers:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180036800 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800548BC (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180073778 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18007D410 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E7930 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x180175A7C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1803365F0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803BD930 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803C22A4 (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803C23C0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803EEA50 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18045E138 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180532B64 (--1CFilterCondition@@AEAA@XZ.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180547280 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
