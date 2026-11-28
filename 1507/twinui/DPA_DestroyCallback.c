/*
 * XREFs of DPA_DestroyCallback @ 0x180537020
 * Callers:
 *     ??1CAutoplayUIManager@@QEAA@XZ @ 0x180062224 (--1CAutoplayUIManager@@QEAA@XZ.c)
 *     ??1CScenarioAndEventTracker@@UEAA@XZ @ 0x18012A134 (--1CScenarioAndEventTracker@@UEAA@XZ.c)
 *     ??1?$CDPA@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801DFF10 (--1-$CDPA@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 *     ?Destroy@?$CDPA_Base@UIPropertyStoreCache@@V?$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@@@QEAAHXZ @ 0x18027D358 (-Destroy@-$CDPA_Base@UIPropertyStoreCache@@V-$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1804142F4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 *     ?Destroy@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHXZ @ 0x18057CB7C (-Destroy@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAHXZ.c)
 * Callees:
 *     DPA_EnumCallback @ 0x180537044 (DPA_EnumCallback.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  DPA_EnumCallback(hdpa, pfnCB, pData);
  DPA_Destroy(hdpa);
}
