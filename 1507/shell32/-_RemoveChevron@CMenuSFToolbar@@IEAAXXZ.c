/*
 * XREFs of ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x18054E6DC
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18054A4C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18054B4C0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054C6E0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18054D560 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054DB30 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x18054E48C (-_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18054FA00 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?InlineDeleteButton@CSFToolbar@@IEAA_JH@Z @ 0x18053CFDC (-InlineDeleteButton@CSFToolbar@@IEAA_JH@Z.c)
 */

void __fastcall CMenuSFToolbar::_RemoveChevron(HWND *this)
{
  WPARAM v1; // rax
  int v3; // eax

  v1 = *((int *)this + 107);
  if ( (_DWORD)v1 != -1 )
  {
    v3 = SendMessageW(this[29], 0x419u, v1, 0LL);
    CSFToolbar::InlineDeleteButton((CSFToolbar *)this, v3);
    *((_DWORD *)this + 107) = -1;
  }
}
