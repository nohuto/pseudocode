/*
 * XREFs of ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C
 * Callers:
 *     ?OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180359460 (-OnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnUnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803597D0 (-OnUnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SetLayered@CGridListTileElement@@UEAAX_N@Z @ 0x180359C00 (-SetLayered@CGridListTileElement@@UEAAX_N@Z.c)
 *     ?SetUseDimmedVisual@CGridListTileElement@@UEAAX_N@Z @ 0x180359DD0 (-SetUseDimmedVisual@CGridListTileElement@@UEAAX_N@Z.c)
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     ?_AnimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18035A3F4 (-_AnimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UnanimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x18035A908 (-_UnanimatedDim@CGridListTileElement@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z @ 0x180546A44 (-DUI_ClearPushedOpacitiesFromAncestorsAndChildren@@YAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridListTileElement::_UpdateOpacity(DirectUI::Element **this, char a2)
{
  struct DirectUI::Element *Descendent; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v8; // rax
  struct HGADGET__ *v9; // rax

  if ( DirectUI::Element::IsHosted((DirectUI::Element *)this) || !*((_BYTE *)this + 756) )
  {
    Descendent = 0LL;
    if ( *((_BYTE *)this + 756) )
    {
      if ( *((_BYTE *)this + 757) || *((_BYTE *)this + 758) )
      {
        v5 = StrToID(L"TileContentElement");
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v5);
      }
      else
      {
        Descendent = (struct DirectUI::Element *)this;
      }
    }
    v6 = this[92];
    if ( Descendent != v6 )
    {
      if ( v6 )
      {
        if ( a2 )
          CGridListTileElement::_AnimatedDim((CGridListTileElement *)this, v6, 0);
        else
          CGridListTileElement::_UnanimatedDim((CGridListTileElement *)this, v6, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode(this[92]);
        ReleaseLayeredRef(DisplayNode);
      }
      if ( Descendent )
      {
        DUI_ClearPushedOpacitiesFromAncestorsAndChildren(Descendent);
        v8 = DirectUI::Element::GetDisplayNode(Descendent);
        SetGadgetFlags(v8, 0x4000LL, 0x4000LL);
        v9 = DirectUI::Element::GetDisplayNode(Descendent);
        AddLayeredRef(v9);
        if ( a2 )
          CGridListTileElement::_AnimatedDim((CGridListTileElement *)this, Descendent, 1);
        else
          CGridListTileElement::_UnanimatedDim((CGridListTileElement *)this, Descendent, 1);
      }
      this[92] = Descendent;
    }
  }
}
