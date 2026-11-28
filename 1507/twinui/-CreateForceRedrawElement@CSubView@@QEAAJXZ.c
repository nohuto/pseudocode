/*
 * XREFs of ?CreateForceRedrawElement@CSubView@@QEAAJXZ @ 0x1802DC4F0
 * Callers:
 *     ?_InitializeDuiElements@CTileView@@AEAAJXZ @ 0x18011C588 (-_InitializeDuiElements@CTileView@@AEAAJXZ.c)
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CSubView::CreateForceRedrawElement(CSubView *this)
{
  DirectUI::Element *v2; // rax
  DirectUI::Element *v3; // rdi
  int v4; // esi

  *((_QWORD *)this + 79) = 0LL;
  v2 = (DirectUI::Element *)DirectUI::AccHAllocAndZero((DirectUI *)0xC0);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::Element::Element(v2);
    *(_QWORD *)v3 = &DirectUI::Element::`local vftable';
    v4 = DirectUI::Element::Initialize(v3, 0, 0LL, 0LL);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v3, 0);
    else
      *((_QWORD *)this + 79) = v3;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 < 0 )
  {
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 79), 0);
    *((_QWORD *)this + 79) = 0LL;
  }
  else
  {
    DirectUI::Element::Insert(*((DirectUI::Element **)this + 38), *((struct DirectUI::Element **)this + 79), 0);
    DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 79), 1);
    DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 79), 0);
    DirectUI::Element::SetX(*((DirectUI::Element **)this + 79), 0);
    DirectUI::Element::SetY(*((DirectUI::Element **)this + 79), 0);
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 79), 1);
    DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 79), 1);
  }
  return (unsigned int)v4;
}
