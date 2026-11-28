/*
 * XREFs of ?v_Show@CMenuSFToolbar@@UEAAXHH@Z @ 0x18054FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18005EDE8 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 *     ?v_Show@CMenuToolbarBase@@UEAAXHH@Z @ 0x18005EF80 (-v_Show@CMenuToolbarBase@@UEAAXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180540FB4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054C6E0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_Show(HWND *this, int a2, int a3)
{
  CMenuToolbarBase::v_Show((CMenuToolbarBase *)this, a2);
  *((_DWORD *)this - 2) &= ~2u;
  *((_DWORD *)this - 2) |= 2 * (a2 & 1);
  if ( a2 )
  {
    *((_DWORD *)this + 30) &= ~0x40u;
    CSFToolbar::_RegisterToolbar((CSFToolbar *)(this - 46));
    if ( (*(_BYTE *)(this - 1) & 4) != 0 )
      CMenuToolbarBase::EmptyToolbar((CMenuToolbarBase *)this);
    *((_DWORD *)this + 50) = a3;
    CMenuSFToolbar::_FillToolbar((CMenuSFToolbar *)(this - 46));
  }
  else
  {
    KillTimer(this[2], 0x8008uLL);
  }
}
