/*
 * XREFs of ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetThemeOnControl@CDisplayElement@@IEAAXPEAVValue@DirectUI@@@Z
 *     ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 *     ?UpdatePropertyPosFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z
 */

void __fastcall CDisplayElement::OnPropertyChanged(
        struct IPropertyControlBase **this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v9; // rdi
  __int64 DisplayNode; // rax

  if ( this[28] )
  {
    v9 = (_DWORD *)((char *)a2 + 8);
    if ( a2 == (const struct DirectUI::PropertyInfo *)&off_180722808 && (*v9 & 3) == a3 )
    {
      CDisplayElement::_SetThemeOnControl((CDisplayElement *)this, a5);
    }
    else if ( a2 == DirectUI::Element::MouseFocusedProp() && (*v9 & 3) == a3 && !*((_DWORD *)this + 54) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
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
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
