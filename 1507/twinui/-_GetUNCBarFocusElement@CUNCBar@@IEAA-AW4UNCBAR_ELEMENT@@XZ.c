/*
 * XREFs of ?_GetUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@XZ @ 0x180435FEC
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::_GetUNCBarFocusElement(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[50]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[54]) )
    {
      return 1;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[58]) )
        return 2;
      return v2;
    }
  }
  return v3;
}
