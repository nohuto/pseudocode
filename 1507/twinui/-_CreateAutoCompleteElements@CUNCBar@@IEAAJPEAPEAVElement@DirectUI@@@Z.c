/*
 * XREFs of ?_CreateAutoCompleteElements@CUNCBar@@IEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1804349E8
 * Callers:
 *     ?_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z @ 0x180435348 (-_CreateSuggestionList@CUNCBar@@IEAAJPEAUIObjectCollection@@PEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z @ 0x18043024C (--$element_cast@VUIUNCAutoCompleteList@@@@YAPEAVUIUNCAutoCompleteList@@PEAVElement@DirectUI@@@Z.c)
 *     ?InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ @ 0x18043D8A8 (-InitializeComponents@UIUNCAutoCompleteList@@QEAAJXZ.c)
 */

__int64 __fastcall CUNCBar::_CreateAutoCompleteElements(CUNCBar *this, struct DirectUI::Element **a2)
{
  int v3; // edi
  UIUNCAutoCompleteList *v4; // rbx
  struct DirectUI::Element *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  *a2 = 0LL;
  v3 = CDUIResourceManager::CreateElement((CDUIResourceManager *)g_resmgrPickerDUI, L"autocomplete", 0LL, 0LL, 0LL, &v6);
  if ( v3 < 0 )
  {
    v4 = v6;
LABEL_5:
    if ( v3 < 0 )
      return (unsigned int)v3;
    goto LABEL_6;
  }
  v4 = (UIUNCAutoCompleteList *)element_cast<UIUNCAutoCompleteList>((__int64)v6);
  if ( !v4 )
  {
    v3 = -2147467259;
    DirectUI::Element::Destroy(v6, 1);
    goto LABEL_5;
  }
LABEL_6:
  v3 = UIUNCAutoCompleteList::InitializeComponents(v4);
  if ( v3 < 0 )
    DirectUI::Element::Destroy(v4, 0);
  else
    *a2 = v4;
  return (unsigned int)v3;
}
