/*
 * XREFs of ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1801120CC
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18035EBF4 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandModuleInner::_CreateButton(
        IUnknown **this,
        IUnknown *a2,
        const ITEMIDLIST *a3,
        const struct ExplorerCommandItem *a4,
        struct DirectUI::Element **a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  __int64 v7; // rax

  v7 = *(_QWORD *)a4 - UICID_ViewControl;
  if ( *(_QWORD *)a4 == UICID_ViewControl )
    v7 = *((_QWORD *)a4 + 1) - 0x5DF50B99758F1D83LL;
  if ( v7 )
    return CCommandModuleInner::_CreateSplitButton(
             this,
             a2,
             a3,
             (struct _GUID *)a4,
             (struct DirectUI::Element *)a5,
             a6,
             a7);
  else
    return CCommandModuleInner::_CreateCustomElement(
             (CCommandModuleInner *)this,
             (unsigned int)a2,
             (struct DirectUI::Element *)a5,
             (unsigned int *)a4,
             a7);
}
