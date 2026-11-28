/*
 * XREFs of ?_GetBasketBarFocusElement@CBasketActionBar@@AEAA?AW4BASKETBAR_ELEMENT@@XZ @ 0x180435818
 * Callers:
 *     ?TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x180433E10 (-TranslateAcceleratorIO@CBasketActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBasketActionBar::_GetBasketBarFocusElement(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v2 = -1;
  v3 = *(_QWORD *)(a1 + 808);
  v4 = 0;
  if ( !v3 || (unsigned int)IUnknown_HasFocusIO(v3) )
  {
    if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 672)) )
    {
      return 1;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 720)) )
        return 2;
      return v2;
    }
  }
  return v4;
}
