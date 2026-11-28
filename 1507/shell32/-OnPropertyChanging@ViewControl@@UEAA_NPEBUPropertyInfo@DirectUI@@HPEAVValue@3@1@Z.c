/*
 * XREFs of ?OnPropertyChanging@ViewControl@@UEAA_NPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800FD790
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

char __fastcall ViewControl::OnPropertyChanging(
        ViewControl *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  char v9; // bl

  v9 = 0;
  if ( !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
    && !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
    && !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyWithinProp)
    && !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseFocusedProp)
    && !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Button::PressedProp)
    && !DirectUI::PropNotify::IsEqual(
          a2,
          a3,
          (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp)
    || !*((_DWORD *)this + 64) )
  {
    return DirectUI::Element::OnPropertyChanging(this, a2, a3, a4, a5);
  }
  return v9;
}
