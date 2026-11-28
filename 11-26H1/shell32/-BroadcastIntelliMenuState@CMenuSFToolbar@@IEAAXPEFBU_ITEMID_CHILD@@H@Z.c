/*
 * XREFs of ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1805689A4
 * Callers:
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     SHSendChangeMenuNotify @ 0x18053B16C (SHSendChangeMenuNotify.c)
 */

void __fastcall CMenuSFToolbar::BroadcastIntelliMenuState(LPCITEMIDLIST *this, const ITEMIDLIST *a2, int a3)
{
  LPITEMIDLIST v5; // rax
  __int64 v6; // r8
  ITEMIDLIST *v7; // rbx

  v5 = ILCombine(this[26], a2);
  v7 = v5;
  if ( v5 )
  {
    SHSendChangeMenuNotify((__int64)this, 7 - (a3 != 0), v6, v5);
    ILFree(v7);
  }
}
