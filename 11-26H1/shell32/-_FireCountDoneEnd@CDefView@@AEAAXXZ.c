/*
 * XREFs of ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18004600C
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18003DC8C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180045EB4 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_FireCountDoneEnd(CDefView *this)
{
  if ( *((_DWORD *)this + 334) )
  {
    *((_DWORD *)this + 334) = 0;
    TrackOperation(this, L"CountDone", 0LL, 1LL);
  }
}
