/*
 * XREFs of ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800FE8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800FEBC4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

bool __fastcall ViewControl::OnPropertyChanging(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  return (!DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
       && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
       && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyWithinProp)
       && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseFocusedProp)
       && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Button::PressedProp)
       && !DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SelectedProp)
       || !*((_DWORD *)this + 66))
      && DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
}
