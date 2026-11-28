/*
 * XREFs of ?_OnDragBegin@CMenuSFToolbar@@MEAAXHK@Z @ 0x18056C6E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180573F20 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnDragBegin@CSFToolbar@@MEAAXHK@Z @ 0x1805744B0 (-_OnDragBegin@CSFToolbar@@MEAAXHK@Z.c)
 */

void __fastcall CMenuSFToolbar::_OnDragBegin(HWND *this, unsigned int a2)
{
  ITEMIDLIST *v4; // rbx
  unsigned int v5[2]; // [rsp+30h] [rbp-28h] BYREF

  LockSetForegroundWindow(2u);
  v5[0] = 2;
  v4 = (ITEMIDLIST *)CSFToolbar::_IDToPidl((CSFToolbar *)this, a2, 0LL);
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, v4, 0x33u, (__int64)v5, 0LL);
  ILFree(v4);
  CSFToolbar::_OnDragBegin((CSFToolbar *)this, a2, v5[0]);
  if ( ((_BYTE)this[62] & 0x20) != 0 )
    SetTimer(this[30], 0x8004uLL, 0x3E8u, 0LL);
}
