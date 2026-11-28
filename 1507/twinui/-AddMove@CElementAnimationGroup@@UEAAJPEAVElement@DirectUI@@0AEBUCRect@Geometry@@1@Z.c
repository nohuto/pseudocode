/*
 * XREFs of ?AddMove@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@0AEBUCRect@Geometry@@1@Z @ 0x1802FDB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJW4UPDATE_ANIMATION_TYPE@@PEAVElement@DirectUI@@1PEBUCRect@Geometry@@2@Z @ 0x1802FE994 (-_AddUpdate@CElementAnimationGroup@@AEAAJW4UPDATE_ANIMATION_TYPE@@PEAVElement@DirectUI@@1PEBUCRe.c)
 *     ?_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802FF050 (-_PrepareContainerElementForAnimation@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CElementAnimationGroup::AddMove(
        CElementAnimationGroup *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        const struct Geometry::CRect *a4,
        const struct Geometry::CRect *a5)
{
  struct DirectUI::Element *Parent; // rax
  __int64 result; // rax
  __int64 v11; // rdx

  Parent = DirectUI::Element::GetParent(a2);
  result = CElementAnimationGroup::_PrepareContainerElementForAnimation(this, Parent);
  if ( (int)result >= 0 )
  {
    result = CElementAnimationGroup::_AddUpdate(this, v11, a2, a3, a4, a5);
    if ( (int)result >= 0 )
      return CElementAnimationGroup::_PrepareContainerElementForAnimation(this, a3);
  }
  return result;
}
