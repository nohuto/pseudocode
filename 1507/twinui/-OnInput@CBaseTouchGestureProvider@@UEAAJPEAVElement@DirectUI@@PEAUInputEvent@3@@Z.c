/*
 * XREFs of ?OnInput@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1805831B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180583864 (-_OnPointerInput@CBaseTouchGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::OnInput(
        CBaseTouchGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_DWORD *)a3 + 3) <= 1u && *((_DWORD *)a3 + 4) == 3 )
    CBaseTouchGestureProvider::_OnPointerInput((CBaseTouchGestureProvider *)((char *)this - 16), a3);
  return 0LL;
}
