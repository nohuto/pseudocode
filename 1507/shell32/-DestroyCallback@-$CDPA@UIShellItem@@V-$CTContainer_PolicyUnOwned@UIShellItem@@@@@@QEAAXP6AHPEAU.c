/*
 * XREFs of ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800BE5F0
 * Callers:
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18006B870 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180080130 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180237B10 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180273C80 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180395A38 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803E8094 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803EAC3C (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803EAD40 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180441280 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180517DB8 (CreateFilterConditionFromPropertyValue.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x18051C45C (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
  }
}
