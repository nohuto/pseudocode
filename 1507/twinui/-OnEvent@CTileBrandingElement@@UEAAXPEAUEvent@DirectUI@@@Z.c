/*
 * XREFs of ?OnEvent@CTileBrandingElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180355BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z @ 0x180356634 (-_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z.c)
 */

void __fastcall CTileBrandingElement::OnEvent(CTileBrandingElement *this, struct DirectUI::Event *a2)
{
  DirectUI::Element *Parent; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v6; // rax
  struct HGADGET__ *v7; // rax
  char v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::PVLAnimation::TriggeredAnimationComplete(&v8)
    && *((_DWORD *)a2 + 5) == 4 )
  {
    if ( *((_BYTE *)a2 + 16) )
      return;
    if ( *((_DWORD *)a2 + 9) == *((_DWORD *)this + 66) )
    {
      *((_DWORD *)this + 66) = 0;
      Parent = DirectUI::Element::GetParent(this);
      DisplayNode = DirectUI::Element::GetDisplayNode(Parent);
      AdjustClipInsideRef(DisplayNode, 0LL);
      v6 = DirectUI::Element::GetParent(this);
      v7 = DirectUI::Element::GetDisplayNode(v6);
      ReleaseLayeredRef(v7);
      CTileBrandingElement::_LayerSelectionElements(this, 0);
      *((_BYTE *)this + 272) = 0;
      DestroyPendingDCVisuals();
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
