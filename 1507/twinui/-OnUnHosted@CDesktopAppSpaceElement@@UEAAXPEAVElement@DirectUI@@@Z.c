/*
 * XREFs of ?OnUnHosted@CDesktopAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18035BC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ @ 0x18035C06C (-_CleanupAnimationState@CDesktopAppSpaceElement@@AEAAXXZ.c)
 */

void __fastcall CDesktopAppSpaceElement::OnUnHosted(CDesktopAppSpaceElement *this, struct DirectUI::Element *a2)
{
  CDesktopAppSpaceElement::_CleanupAnimationState(this);
  CAppSpaceElement::OnUnHosted(this, a2);
}
