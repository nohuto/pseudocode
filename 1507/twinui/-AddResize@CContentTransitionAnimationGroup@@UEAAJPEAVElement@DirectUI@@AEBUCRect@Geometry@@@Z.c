/*
 * XREFs of ?AddResize@CContentTransitionAnimationGroup@@UEAAJPEAVElement@DirectUI@@AEBUCRect@Geometry@@@Z @ 0x180300A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CContentTransitionAnimationGroup::AddResize(
        CContentTransitionAnimationGroup *this,
        struct DirectUI::Element *a2,
        const struct Geometry::CRect *a3)
{
  return DuiExtensions::SetElementBounds(a2, a3, a3);
}
