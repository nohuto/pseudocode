/*
 * XREFs of ?_IsFocusOnEnterHandlingButton@CActionBar@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180436838
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VTouchHWNDElement@DirectUI@@@@YAPEAVTouchHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18029810C (--$element_cast@VTouchHWNDElement@DirectUI@@@@YAPEAVTouchHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 */

char __fastcall CActionBar::_IsFocusOnEnterHandlingButton(CActionBar *this, struct DirectUI::Element *a2)
{
  char v2; // bl
  struct DirectUI::Element *Root; // rax
  __int64 KeyFocusedElement; // rax
  DirectUI::TouchButton *v6; // rax

  v2 = 0;
  if ( a2 )
  {
    if ( DirectUI::Element::GetKeyWithin(a2) )
    {
      Root = DirectUI::Element::GetRoot(a2);
      if ( element_cast<DirectUI::TouchHWNDElement>((__int64)Root) )
      {
        KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
        v6 = (DirectUI::TouchButton *)element_cast<DirectUI::TouchButton>(KeyFocusedElement);
        if ( v6 )
          return DirectUI::TouchButton::GetHandleEnter(v6);
      }
    }
  }
  return v2;
}
