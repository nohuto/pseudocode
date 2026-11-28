/*
 * XREFs of ?_GetNextUNCBarFocusElement@CUNCBar@@IEAA?AW4UNCBAR_ELEMENT@@W42@H@Z @ 0x180435C9C
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUNCBar::_GetNextUNCBarFocusElement(__int64 a1, int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebx
  char v7; // bp

  v3 = -1;
  if ( a2 == -1 )
  {
    v6 = 2;
    if ( a3 > 0 )
      v6 = 0;
  }
  else
  {
    v6 = a2 + a3;
  }
  v7 = 0;
  do
  {
    if ( v6 != 1 || DirectUI::Element::GetEnabled(*(DirectUI::Element **)(a1 + 432)) )
      v7 = 1;
    else
      v6 = a3 + 1;
  }
  while ( !v7 );
  if ( v6 <= 2 )
    return v6;
  return v3;
}
