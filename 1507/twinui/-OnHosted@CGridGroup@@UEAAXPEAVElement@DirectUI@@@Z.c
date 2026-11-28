/*
 * XREFs of ?OnHosted@CGridGroup@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802E7450
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAccName@CGridGroup@@AEAAXXZ @ 0x1802E9C14 (-_UpdateAccName@CGridGroup@@AEAAXXZ.c)
 *     ?_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ @ 0x1802EA2C8 (-_UpdateGroupHeaderLayering@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::OnHosted(DirectUI::Element **this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *v7; // rax

  DirectUI::Element::OnHosted((DirectUI::Element *)this, a2);
  CGridGroup::_UpdateAccName((CGridGroup *)this);
  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
  AddLayeredRef(DisplayNode);
  CGridGroup::_UpdateGroupHeaderLayering((CGridGroup *)this);
  v4 = this[46];
  if ( v4 )
  {
    v5 = DirectUI::Element::GetDisplayNode(v4);
    AddLayeredRef(v5);
  }
  v6 = this[44];
  if ( v6 )
  {
    v7 = DirectUI::Element::GetDisplayNode(v6);
    AddLayeredRef(v7);
  }
}
