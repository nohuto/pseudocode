/*
 * XREFs of ?_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ @ 0x18035AE98
 * Callers:
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180359510 (-OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803596A0 (-OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_UpdateGoldbar@CGridListTileElement@@AEAAXXZ @ 0x18035AAB8 (-_UpdateGoldbar@CGridListTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ @ 0x18035A518 (-_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ.c)
 */

void __fastcall CGridListTileElement::_UpdateSelectionAndHoverColors(CGridListTileElement *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v4; // ax
  DirectUI::Element *v5; // rbp
  DirectUI::Element *v6; // rbx
  unsigned int Color; // eax
  unsigned int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  DirectUI::Element *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  struct DirectUI::Element *v15; // rbx

  v2 = StrToID(L"TriangleGlyph");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = StrToID(L"ListTileDisplayName");
  v5 = DirectUI::Element::FindDescendent(this, v4);
  if ( DirectUI::Element::GetSelected(this) && *((_BYTE *)this + 754) )
  {
    CGridListTileElement::_EnsureHoverFocusVisual(this);
    v6 = qword_18072D578;
    Color = CImmersiveColor::GetColor(0x14u);
    DirectUI::Element::SetBackgroundColor(v6, Color);
    if ( Descendent )
    {
      v8 = CImmersiveColor::GetColor(0x14u);
      DirectUI::Element::SetForegroundColor(Descendent, v8);
    }
    v9 = 223;
  }
  else if ( !DirectUI::Element::GetSelected(this) || *((_BYTE *)this + 754) )
  {
    if ( DirectUI::Element::GetSelected(this) || !*((_BYTE *)this + 754) )
    {
      v9 = 220;
    }
    else
    {
      CGridListTileElement::_EnsureHoverFocusVisual(this);
      v11 = qword_18072D578;
      v12 = CImmersiveColor::GetColor(0x12u);
      DirectUI::Element::SetBackgroundColor(v11, v12);
      if ( Descendent )
      {
        v13 = CImmersiveColor::GetColor(0x10u);
        DirectUI::Element::SetForegroundColor(Descendent, v13);
      }
      v9 = 222;
    }
  }
  else
  {
    if ( Descendent )
    {
      v10 = CImmersiveColor::GetColor(0x10u);
      DirectUI::Element::SetForegroundColor(Descendent, v10);
    }
    v9 = 221;
  }
  v14 = CImmersiveColor::GetColor(v9);
  DirectUI::Element::SetForegroundColor(v5, v14);
  if ( qword_18072D578 )
  {
    v15 = (struct DirectUI::Element *)*((_QWORD *)this + 69);
    if ( DirectUI::Element::GetParent(qword_18072D578) == v15 )
      DirectUI::Element::SetVisible(qword_18072D578, *((_BYTE *)this + 754));
  }
}
