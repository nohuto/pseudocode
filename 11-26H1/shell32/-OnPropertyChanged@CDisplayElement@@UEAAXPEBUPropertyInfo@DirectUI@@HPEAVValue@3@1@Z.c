/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180093250
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z @ 0x1800933B8 (-_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z.c)
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1800AA054 (-UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x1804A6600 (-UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // rdi
  struct HGADGET__ *DisplayNode; // rax

  if ( this[28] )
  {
    v9 = (_DWORD *)((char *)a2 + 8);
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180722808 && (*v9 & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( a2 == DirectUI::Element::MouseFocusedProp() && (*v9 & 3) == a3 && !*((_DWORD *)this + 54) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)this);
      InvalidateGadget(DisplayNode);
    }
    else if ( a2 == DirectUI::Element::DirectionProp() && (*v9 & 3) == a3
           || a2 == DirectUI::Element::ContentAlignProp() && (*v9 & 3) == a3 )
    {
      UpdatePropertyPosFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    }
    else if ( a2 == DirectUI::Element::FontStyleProp() && (*v9 & 3) == a3 )
    {
      UpdatePropertyFontFlagsFromElement(this[28], (struct DirectUI::Element *)this);
    }
  }
  DirectUI::Button::OnPropertyChanged((DirectUI::Button *)this, a2, a3, a4, a5);
}
