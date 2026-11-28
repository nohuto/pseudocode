/*
 * XREFs of ?_GetSaveBarFocusElement@CSaveActionBar@@AEAA?AW4SAVEBAR_ELEMENT@@XZ @ 0x180435D24
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::_GetSaveBarFocusElement(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[79]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[95]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[87]) )
    {
      return 2;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[91]) )
        return 3;
      return v2;
    }
  }
  return v3;
}
