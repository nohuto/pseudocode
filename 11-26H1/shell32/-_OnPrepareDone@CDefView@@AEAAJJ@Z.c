/*
 * XREFs of ?_OnPrepareDone@CDefView@@AEAAJJ@Z @ 0x1801931F4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x180193244 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 */

__int64 __fastcall CDefView::_OnPrepareDone(CDefView *this, int a2)
{
  CEventResult *v4; // rcx

  v4 = (CEventResult *)*((_QWORD *)this + 123);
  if ( v4 )
  {
    CEventResult::SignalDone(v4, a2);
    *((_QWORD *)this + 123) = 0LL;
  }
  if ( a2 < 0 )
    CDefView::_StopCollection(this);
  return 0LL;
}
