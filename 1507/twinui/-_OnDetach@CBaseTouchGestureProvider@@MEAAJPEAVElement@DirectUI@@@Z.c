/*
 * XREFs of ?_OnDetach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x180583610
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x180583AD0 (-_ReleaseRegion@CBaseTouchGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnDetach(CBaseTouchGestureProvider *this, struct DirectUI::Element *a2)
{
  CBaseTouchGestureProvider::_ReleaseRegion(this);
  *((_QWORD *)this + 21) = 0LL;
  return 0LL;
}
