/*
 * XREFs of ?EndAnimation@CGridTower@@UEAAXXZ @ 0x1802EADA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTower::EndAnimation(CGridTower *this)
{
  DirectUI::Element *v2; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  if ( (int)--*((_DWORD *)this + 5) <= 0 )
  {
    v2 = (CGridTower *)((char *)this - 240);
    DisplayNode = DirectUI::Element::GetDisplayNode((CGridTower *)((char *)this - 240));
    if ( (GetGadgetStyle(DisplayNode) & 0x80u) != 0LL )
    {
      v4 = DirectUI::Element::GetDisplayNode(v2);
      SetGadgetStyle(v4, 0LL, 128LL);
    }
  }
  CGridTower::_OnAnimationComplete((CGridTower *)((char *)this - 240));
}
