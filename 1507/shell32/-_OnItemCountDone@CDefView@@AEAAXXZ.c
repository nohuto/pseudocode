/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180083BC8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x180130210 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007FC24 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18007FDA8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180081810 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180084A30 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 311) )
  {
    *((_DWORD *)this + 311) = 0;
    if ( *((_DWORD *)this + 314) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent((IUnknown **)this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
