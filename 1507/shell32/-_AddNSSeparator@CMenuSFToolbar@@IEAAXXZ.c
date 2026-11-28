/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IEAAXXZ @ 0x18054C08C
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UEAAXH@Z @ 0x18054A4C0 (-Expand@CMenuSFToolbar@@UEAAXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18054B4C0 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IEAAXXZ @ 0x18054C14C (-_AddOtherItems@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z @ 0x18054D560 (-_NotifyBulkOperation@CMenuSFToolbar@@MEAAXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z @ 0x18054DB30 (-_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18054FA00 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18054C120 (-_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ @ 0x18054D0F0 (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IEAAHXZ.c)
 */

void __fastcall CMenuSFToolbar::_AddNSSeparator(HWND *this)
{
  int NSSeparatorPlacement; // eax
  int v3; // edi
  IBDATA *v4; // rsi

  if ( this[34] )
  {
    if ( *((_DWORD *)this + 132) == -1 && ((_DWORD)this[52] & 0x200) != 0 )
    {
      NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
      v3 = NSSeparatorPlacement;
      if ( NSSeparatorPlacement > 0 && NSSeparatorPlacement < *(_DWORD *)this[34] )
      {
        v4 = CMenuSFToolbar::_AddOrderItemTB((CMenuSFToolbar *)this, (struct ORDERITEM *)2, NSSeparatorPlacement, 0LL);
        if ( v4 )
        {
          *((_DWORD *)this + 132) = GetButtonCmd(this[29], v3);
          IBDATA::Release(v4);
        }
      }
    }
  }
}
