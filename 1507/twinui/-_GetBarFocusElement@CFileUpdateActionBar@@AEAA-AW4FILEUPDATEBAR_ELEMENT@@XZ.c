/*
 * XREFs of ?_GetBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@XZ @ 0x1804357C0
 * Callers:
 *     ?HasFocusIO@CFileUpdateActionBar@@EEAAJXZ @ 0x180431260 (-HasFocusIO@CFileUpdateActionBar@@EEAAJXZ.c)
 *     ?TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z @ 0x180433FE0 (-TranslateAcceleratorIO@CFileUpdateActionBar@@EEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateActionBar::_GetBarFocusElement(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 272)) )
  {
    return 1;
  }
  else if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 304)) )
  {
    return 0;
  }
  return v2;
}
