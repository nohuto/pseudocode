/*
 * XREFs of ?_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ @ 0x18035A518
 * Callers:
 *     ?_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ @ 0x18035AE98 (-_UpdateSelectionAndHoverColors@CGridListTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540 (-CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPE.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

void __fastcall CGridListTileElement::_EnsureHoverFocusVisual(CGridListTileElement *this)
{
  struct DirectUI::Element *v2; // rbx
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax
  struct DirectUI::Element *v4; // r8
  struct DirectUI::Element *v5; // rbx
  struct DirectUI::Element *v6; // rbx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v8; // rsi
  int Height; // ebx
  int Width; // eax
  struct DirectUI::Element *v11; // [rsp+48h] [rbp+10h] BYREF

  if ( qword_18072D578 )
  {
    if ( DirectUI::Element::GetParent(qword_18072D578) )
    {
      v5 = (struct DirectUI::Element *)*((_QWORD *)this + 69);
      if ( DirectUI::Element::GetParent(qword_18072D578) != v5 )
      {
        v6 = qword_18072D578;
        Parent = DirectUI::Element::GetParent(qword_18072D578);
        DirectUI::Element::Remove(Parent, v6);
        DirectUI::Element::Insert(*((DirectUI::Element **)this + 69), qword_18072D578, 0);
      }
    }
  }
  else
  {
    v11 = 0LL;
    v2 = (struct DirectUI::Element *)*((_QWORD *)this + 69);
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(0LL, 0);
    if ( CTileUIFactory::CreateScaledElement(ScaleFactorForPart, L"HoverFocusVisual", v4, v2, 0LL, &v11) >= 0 && v11 )
    {
      CSafeElementPtr<DirectUI::Element>::Assign((__int64)&CGridListTileElement::s_spHoverFocusVisual, v11);
      DirectUI::Element::Add(*((DirectUI::Element **)this + 69), qword_18072D578);
    }
  }
  v8 = qword_18072D578;
  if ( qword_18072D578 )
  {
    Height = DirectUI::Element::GetHeight(this);
    Width = DirectUI::Element::GetWidth(this);
    DUI_SetSize(v8, Width, Height);
  }
  CGridListTileElement::_UpdateZOrderForChildren(this);
}
