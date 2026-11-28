/*
 * XREFs of ?AddInsert@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1_N@Z @ 0x180300950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CContentTransitionAnimationGroup::AddInsert(
        CContentTransitionAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5)
{
  return CContentTransitionAnimationGroup::AddMove(this, a2, a3, a4, a5);
}
