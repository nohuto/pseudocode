/*
 * XREFs of ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x18035E768
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x18035EBF4 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z @ 0x18035DA20 (--$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z @ 0x18035E70C (-SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z.c)
 */

void __fastcall CSplitButton::SetEvaluatingAsyncState(CSplitButton *this, _BOOL8 a2)
{
  bool v3; // bl
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  Button3d *v6; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  Button3d *v10; // rax

  v3 = a2;
  v4 = StrToID(L"ActionButton", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (Button3d *)element_cast<Button3d>((__int64)Descendent);
  if ( v6 )
    Button3d::SetEvaluatingAsyncState(v6, v3);
  v8 = StrToID(L"SplitMenuButton", v7);
  v9 = DirectUI::Element::FindDescendent(this, v8);
  v10 = (Button3d *)element_cast<Button3d>((__int64)v9);
  if ( v10 )
    Button3d::SetEvaluatingAsyncState(v10, v3);
}
