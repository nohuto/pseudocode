/*
 * XREFs of ?Destroy@CControlPanelTaskEnum@@QEAAXXZ @ 0x18010C5DC
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18010C9D0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x18038E2B4 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z @ 0x18038F1A0 (-s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z.c)
 * Callees:
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x18010C5F8 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelTaskEnum::Destroy(CControlPanelTaskEnum *this, unsigned int a2)
{
  if ( this )
    CControlPanelTaskEnum::`scalar deleting destructor'(this, a2);
}
