/*
 * XREFs of ?_OnPrepareDone@CDefView@@AEAAJJ@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_StopCollection@CDefView@@AEAAXXZ
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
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
  {
    CDefView::_StopCollection(this);
  }
  return 0LL;
}
