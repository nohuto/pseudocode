/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x18044C778
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x18044D54C (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@@Z @ 0x180454294 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVE.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x18044C618 (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
 */

__int64 __fastcall ShellItemLink::SetTarget(struct IUnknown **this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // ebx
  const struct DirectUI::PropertyInfo *v6; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v4, a2, 0x80080001);
  if ( v5 >= 0 )
  {
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
    SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v6, a2, 0x8004C000);
    ATL::AtlComPtrAssign(this + 26, (struct IUnknown *)a2);
  }
  return (unsigned int)v5;
}
