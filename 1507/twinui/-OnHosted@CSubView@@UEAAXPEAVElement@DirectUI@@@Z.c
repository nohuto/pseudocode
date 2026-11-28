/*
 * XREFs of ?OnHosted@CSubView@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18011E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureLayeredChildren@CSubView@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18011E0EC (-_EnsureLayeredChildren@CSubView@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CSubView::OnHosted(CSubView *this, struct DirectUI::Element *a2)
{
  CSubView::_EnsureLayeredChildren(this, this);
  DirectUI::Element::OnHosted(this, a2);
}
