/*
 * XREFs of ?OnStopAnimating@CAppSpaceElement@@QEAAJXZ @ 0x18034F23C
 * Callers:
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 * Callees:
 *     ?ApplyPeekMargin@CNotificationElement@@QEAAJXZ @ 0x180360638 (-ApplyPeekMargin@CNotificationElement@@QEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceElement::OnStopAnimating(DirectUI::Element **this)
{
  unsigned int v2; // ebx
  int v3; // eax
  bool v4; // si
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  CNotificationElement *v7; // rcx

  v2 = 0;
  v3 = DirectUI::Element::GetY((DirectUI::Element *)this);
  v4 = v3 == 0;
  if ( *((_BYTE *)this + 390) )
    DirectUI::Element::SetVisible(this[58], v3 != 0);
  v5 = this[59];
  if ( v5 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    ReleaseLayeredRef(DisplayNode);
  }
  *((_BYTE *)this + 393) = 0;
  if ( v4 )
  {
    v7 = this[58];
    if ( v7 )
      return (unsigned int)CNotificationElement::ApplyPeekMargin(v7);
  }
  return v2;
}
