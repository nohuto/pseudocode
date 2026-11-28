/*
 * XREFs of ?_GetNavigationBarFocusElement@CNavigationBar@@AEAA?AW4NAVIGATIONBAR_ELEMENT@@XZ @ 0x1804422A4
 * Callers:
 *     ?TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z @ 0x180441D80 (-TranslateAcceleratorIO@CNavigationBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ @ 0x1804425DC (-_IsCommandBarVisible@CNavigationBar@@AEAA_NXZ.c)
 */

__int64 __fastcall CNavigationBar::_GetNavigationBarFocusElement(DirectUI::Element **a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( DirectUI::Element::GetKeyWithin(a1[14]) )
  {
    return 0;
  }
  else if ( CNavigationBar::_IsCommandBarVisible((CNavigationBar *)a1) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[30]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[34]) )
    {
      return 2;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[32]) )
    {
      return 3;
    }
  }
  return v2;
}
