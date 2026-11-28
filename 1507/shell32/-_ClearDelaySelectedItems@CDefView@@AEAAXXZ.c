/*
 * XREFs of ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x18027FC2C
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180280704 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x180081F00 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     DSA_EnumCallback @ 0x1800AB8B0 (DSA_EnumCallback.c)
 */

void __fastcall CDefView::_ClearDelaySelectedItems(CDefView *this)
{
  _DWORD *v2; // rax
  struct _DSA *v3; // rcx

  if ( (*((_DWORD *)this + 198) & 0x8000000) == 0 && !(unsigned int)CDefView::_IsItemCountPending((IUnknown *)this) )
  {
    v2 = (_DWORD *)*((_QWORD *)this + 106);
    if ( v2 )
      LODWORD(v2) = *v2;
    if ( (int)v2 > 0 )
    {
      DSA_EnumCallback(*((HDSA *)this + 106), CDefView::s_DSAFreeDelaySelectCB, 0LL);
      v3 = (struct _DSA *)*((_QWORD *)this + 106);
      if ( v3 )
        g_pfn_DSA_DeleteAllItems(v3);
    }
  }
}
