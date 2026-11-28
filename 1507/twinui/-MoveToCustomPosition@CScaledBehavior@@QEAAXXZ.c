/*
 * XREFs of ?MoveToCustomPosition@CScaledBehavior@@QEAAXXZ @ 0x18057EC50
 * Callers:
 *     ?OnDeleteAnimationStarted@CGridTileElement@@UEAAXXZ @ 0x180346E70 (-OnDeleteAnimationStarted@CGridTileElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CScaledBehavior::MoveToCustomPosition(DirectUI::Element **this)
{
  int Animation; // ebx
  int v3; // eax
  int v4; // eax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  Animation = DirectUI::Element::GetAnimation(this[3]);
  DirectUI::Element::SetAnimation(this[3], Animation & 0xFFFFEFFF);
  DirectUI::Element::StartDefer(this[3], &v5);
  v3 = DirectUI::Element::GetX(this[3]);
  DirectUI::Element::SetX(this[3], *((_DWORD *)this + 8) + v3);
  v4 = DirectUI::Element::GetY(this[3]);
  DirectUI::Element::SetY(this[3], *((_DWORD *)this + 9) + v4);
  DirectUI::Element::EndDefer(this[3], v5);
  DirectUI::Element::SetAnimation(this[3], Animation);
}
