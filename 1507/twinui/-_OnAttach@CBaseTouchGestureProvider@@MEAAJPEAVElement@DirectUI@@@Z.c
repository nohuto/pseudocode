/*
 * XREFs of ?_OnAttach@CBaseTouchGestureProvider@@MEAAJPEAVElement@DirectUI@@@Z @ 0x1805835D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ @ 0x180583314 (-_FindTouchScrollViewers@CBaseTouchGestureProvider@@AEAAXXZ.c)
 *     ?_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ @ 0x18058342C (-_InitializeRegion@CBaseTouchGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::_OnAttach(CBaseTouchGestureProvider *this, struct DirectUI::Element *a2)
{
  unsigned int v3; // ebx

  *((_QWORD *)this + 21) = a2;
  v3 = 0;
  CBaseTouchGestureProvider::_FindTouchScrollViewers(this);
  if ( *((_QWORD *)this + 9) )
    return (unsigned int)CBaseTouchGestureProvider::_InitializeRegion(this);
  return v3;
}
