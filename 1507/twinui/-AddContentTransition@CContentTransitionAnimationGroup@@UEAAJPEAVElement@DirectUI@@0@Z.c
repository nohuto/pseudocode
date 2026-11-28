/*
 * XREFs of ?AddContentTransition@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0@Z @ 0x1801541F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContentTransitionAnimationGroup::AddContentTransition(
        CContentTransitionAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  __int64 result; // rax

  *((_QWORD *)this + 5) = a2;
  result = 0LL;
  *((_QWORD *)this + 6) = a3;
  return result;
}
