/*
 * XREFs of ?OnAttach@CMouseGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::OnAttach(CMouseGestureProvider *this, struct DirectUI::Element *a2)
{
  *((_QWORD *)this + 5) = a2;
  return 0LL;
}
