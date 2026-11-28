/*
 * XREFs of ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803A198C
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1803A1F90 (-_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ??$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z @ 0x1803A04EC (--$element_cast@VButton3d@@@@YAPEAVButton3d@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z @ 0x1803A191C (-SetEvaluatingAsyncState@Button3d@@QEAAJ_N@Z.c)
 */

void __fastcall CSplitButton::SetEvaluatingAsyncState(CSplitButton *this, bool a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  Button3d *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  Button3d *v9; // rax

  v4 = StrToID(L"ActionButton");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (Button3d *)element_cast<Button3d>((__int64)Descendent);
  if ( v6 )
    Button3d::SetEvaluatingAsyncState(v6, a2);
  v7 = StrToID(L"SplitMenuButton");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  v9 = (Button3d *)element_cast<Button3d>((__int64)v8);
  if ( v9 )
    Button3d::SetEvaluatingAsyncState(v9, a2);
}
