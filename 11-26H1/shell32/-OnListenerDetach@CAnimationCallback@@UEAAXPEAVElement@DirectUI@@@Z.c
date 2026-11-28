/*
 * XREFs of ?OnListenerDetach@CAnimationCallback@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803A7100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAnimationCallback::OnListenerDetach(CAnimationCallback *this, struct DirectUI::Element *a2)
{
  *((_BYTE *)this + 16) = 1;
}
