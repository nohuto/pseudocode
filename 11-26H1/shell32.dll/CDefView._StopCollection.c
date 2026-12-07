/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?_OnPrepareDone@CDefView@@AEAAJJ@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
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
  {
    CDefView::_OnCollectionCreated(this);
  }
  CDefView::_FireCountDoneEnd(this);
}
