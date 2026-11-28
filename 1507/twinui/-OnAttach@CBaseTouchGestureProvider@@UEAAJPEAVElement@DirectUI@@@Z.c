/*
 * XREFs of ?OnAttach@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1805830B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::OnAttach(CBaseTouchGestureProvider *this, struct DirectUI::Element *a2)
{
  return (*(__int64 (__fastcall **)(char *, struct DirectUI::Element *))(*((_QWORD *)this - 2) + 80LL))(
           (char *)this - 16,
           a2);
}
