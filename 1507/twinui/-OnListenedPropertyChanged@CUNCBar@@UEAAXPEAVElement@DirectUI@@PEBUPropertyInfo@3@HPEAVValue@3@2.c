/*
 * XREFs of ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0
 * Callers:
 *     ?OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432440 (-OnListenedPropertyChanged@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAV.c)
 *     ?OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180432590 (-OnListenedPropertyChanged@CSaveActionBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVVa.c)
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?OnListenedPropertyChanged@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804324D0 (-OnListenedPropertyChanged@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValu.c)
 *     ?_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA?AW4ACTIONBAR_LAYOUT_TYPE@@XZ @ 0x180435924 (-_GetLayoutTypeForCurrentViewStateAndWidth@CFloatingBar@@IEAA-AW4ACTIONBAR_LAYOUT_TYPE@@XZ.c)
 *     ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4 (-_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z.c)
 *     ?_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ @ 0x18043794C (-_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ.c)
 *     ?_UpdateNavigateButtonState@CUNCBar@@IEAAJXZ @ 0x18043812C (-_UpdateNavigateButtonState@CUNCBar@@IEAAJXZ.c)
 *     ?_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z @ 0x180438440 (-_UpdateUNCControlSizing@CUNCBar@@IEAAXW4ACTIONBAR_LAYOUT_TYPE@@_N@Z.c)
 */

void __fastcall CUNCBar::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  unsigned int LayoutTypeForCurrentViewStateAndWidth; // eax
  __int64 v10; // r8

  CFloatingBar::OnListenedPropertyChanged(this, a2, a3, a4);
  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"UNCPath") )
  {
    if ( DirectUI::PropNotify::IsEqual(
           a3,
           a4,
           (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
    {
      CUNCBar::_UpdateNavigateButtonState((CUNCBar *)this);
      if ( !DirectUI::Element::HasContent(this[50]) )
        *((_BYTE *)this + 252) = 1;
      if ( *((_BYTE *)this + 252) )
        CUNCBar::_UpdateAutoCompleteSuggestions((CUNCBar *)this);
    }
    else if ( DirectUI::PropNotify::IsEqual(
                a3,
                a4,
                (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp)
           && !DirectUI::Element::GetKeyWithin(a2) )
    {
      CUNCBar::_SetAutoCompleteVisible((CUNCBar *)this, 0);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a3,
              a4,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp)
         && (a2 == this[58] || a2 == this[54]) )
  {
    LayoutTypeForCurrentViewStateAndWidth = CFloatingBar::_GetLayoutTypeForCurrentViewStateAndWidth(this);
    LOBYTE(v10) = 1;
    CUNCBar::_UpdateUNCControlSizing(this, LayoutTypeForCurrentViewStateAndWidth, v10);
  }
}
