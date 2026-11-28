/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004574C (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B7750 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnPrepareDone@CDefView@@AEAAJJ@Z @ 0x1801931F4 (-_OnPrepareDone@CDefView@@AEAAJJ@Z.c)
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18004603C (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800CD9D0 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180193244 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx
  bool v3; // zf

  v2 = (CEventResult *)*((_QWORD *)this + 123);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 123) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  v3 = *((_DWORD *)this + 336) == 0;
  *((_DWORD *)this + 345) = 0;
  if ( !v3 )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
