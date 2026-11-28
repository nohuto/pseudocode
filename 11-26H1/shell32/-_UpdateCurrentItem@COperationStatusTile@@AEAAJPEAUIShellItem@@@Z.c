/*
 * XREFs of ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1800CD7A8
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800CB44C (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateCurrentItem(COperationStatusTile *this, struct IShellItem *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  ShellItemLink *Descendent; // rax

  v2 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v4 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  ShellItemLink::SetTarget(Descendent, a2);
  return 0LL;
}
