/*
 * XREFs of ?_OnDetach@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x18057D780
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x180583AD0 (-_ReleaseRegion@CBaseTouchGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CPressAndHoldGestureProvider::_OnDetach(
        CPressAndHoldGestureProvider *this,
        struct DirectUI::Element *a2)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 27);
  if ( v3 )
  {
    DestroyInteractionContext(v3);
    *((_QWORD *)this + 27) = 0LL;
  }
  CBaseTouchGestureProvider::_ReleaseRegion(this);
  *((_QWORD *)this + 21) = 0LL;
  return 0LL;
}
