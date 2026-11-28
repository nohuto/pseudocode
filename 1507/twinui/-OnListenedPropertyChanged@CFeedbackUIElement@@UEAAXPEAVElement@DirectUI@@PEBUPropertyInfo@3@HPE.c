/*
 * XREFs of ?OnListenedPropertyChanged@CFeedbackUIElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18026BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z @ 0x18026BFC4 (-_LoadButtonGlyph@CFeedbackUIElement@@AEAAJPEAVTouchButton@DirectUI@@W4ButtonState@1@@Z.c)
 */

void __fastcall CFeedbackUIElement::OnListenedPropertyChanged(
        CFeedbackUIElement *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::PressedProp)
    || DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    CFeedbackUIElement::_LoadButtonGlyph((char *)this - 16, a2);
  }
}
