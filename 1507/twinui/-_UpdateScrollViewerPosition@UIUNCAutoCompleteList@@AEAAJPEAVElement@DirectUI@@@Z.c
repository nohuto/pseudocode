/*
 * XREFs of ?_UpdateScrollViewerPosition@UIUNCAutoCompleteList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18043DD28
 * Callers:
 *     ?OnListenedPropertyChanged@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18043DA90 (-OnListenedPropertyChanged@UIUNCAutoCompleteList@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546D38 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIUNCAutoCompleteList::_UpdateScrollViewerPosition(
        DirectUI::BaseScrollViewer **this,
        struct DirectUI::Element *a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  LONG YOffset; // esi
  LONG v7; // edx
  unsigned int v9; // [rsp+28h] [rbp-40h] BYREF
  struct tagSIZE ElementExtent; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  char v12[4]; // [rsp+40h] [rbp-28h] BYREF
  LONG v13; // [rsp+44h] [rbp-24h]
  LONG v14; // [rsp+4Ch] [rbp-1Ch]

  v11 = -2LL;
  v4 = 0;
  if ( !a2 || !DirectUI::BaseScrollViewer::GetYScrollable(this[30]) )
    return v4;
  v9 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v9);
  DUI_GetElementRelativeRect(a2, this[26], v5, v12);
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(this[30]);
  ElementExtent = DUI_GetElementExtent(this[30]);
  v7 = v13;
  if ( v13 >= YOffset )
  {
    if ( v14 <= ElementExtent.cy + YOffset )
      goto LABEL_7;
    v7 = v14 - ElementExtent.cy;
  }
  v4 = DirectUI::BaseScrollViewer::SetYOffset(this[30], v7);
LABEL_7:
  if ( v9 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v9);
    v9 = 0;
  }
  return v4;
}
