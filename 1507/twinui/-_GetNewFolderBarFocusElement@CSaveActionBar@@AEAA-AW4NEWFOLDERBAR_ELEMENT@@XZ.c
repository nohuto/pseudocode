/*
 * XREFs of ?_GetNewFolderBarFocusElement@CSaveActionBar@@AEAA?AW4NEWFOLDERBAR_ELEMENT@@XZ @ 0x180435990
 * Callers:
 *     ?TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z @ 0x1804340B0 (-TranslateAcceleratorIO@CSaveActionBar@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::_GetNewFolderBarFocusElement(DirectUI::Element **a1)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx

  v2 = -1;
  v3 = 0;
  if ( !DirectUI::Element::GetKeyWithin(a1[83]) )
  {
    if ( DirectUI::Element::GetKeyWithin(a1[109]) )
    {
      return 1;
    }
    else if ( DirectUI::Element::GetKeyWithin(a1[111]) )
    {
      return 2;
    }
    else
    {
      if ( DirectUI::Element::GetKeyWithin(a1[113]) )
        return 3;
      return v2;
    }
  }
  return v3;
}
