/*
 * XREFs of ?_OnDropDown@CMenuSFToolbar@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x18056C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z @ 0x180566280 (-_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z.c)
 *     ?_MarkItem@CMenuSFToolbar@@IEAAXH@Z @ 0x18056C1D0 (-_MarkItem@CMenuSFToolbar@@IEAAXH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::_OnDropDown(CMenuSFToolbar *this, struct tagNMTOOLBARW *a2)
{
  if ( GetAsyncKeyState(1) >= 0 || (*((_BYTE *)this + 120) & 0x20) == 0 )
    return CMenuToolbarBase::_OnDropDown(this, a2);
  CMenuSFToolbar::_MarkItem((CMenuSFToolbar *)((char *)this - 376), a2->iItem);
  return 2LL;
}
