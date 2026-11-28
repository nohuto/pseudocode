/*
 * XREFs of ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x18005FA70
 * Callers:
 *     ?EmptyToolbar@CMenuToolbarBase@@QEAAXXZ @ 0x18005EDE8 (-EmptyToolbar@CMenuToolbarBase@@QEAAXXZ.c)
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x18005F0D0 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  *((_DWORD *)this + 84) = (_DWORD)this[42] & 0xFFFFFFE0 | 0x10;
}
