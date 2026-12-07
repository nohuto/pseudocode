/*
 * XREFs of ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z
 * Callers:
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::_IsBelowNSSeparator(HWND *this, int a2)
{
  WPARAM v2; // rax
  int v4; // eax

  v2 = *((int *)this + 134);
  if ( (_DWORD)v2 == -1 )
  {
    return 0LL;
  }
  v4 = SendMessageW(this[30], 0x419u, v2, 0LL);
  return v4 >= 0 && a2 >= v4;
}
