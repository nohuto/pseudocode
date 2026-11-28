/*
 * XREFs of ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1803A9A60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800FEBC4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

bool __fastcall ViewControl::OnListenedPropertyChanging(
        ViewControl *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 v10; // ax
  bool result; // al

  result = 1;
  if ( a3 == DirectUI::Element::MouseWithinProp()
    || a3 == DirectUI::Element::KeyFocusedProp()
    || a3 == DirectUI::Element::MouseFocusedProp()
    || DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Button::PressedProp)
    || a3 == DirectUI::Element::SelectedProp() )
  {
    if ( *((_DWORD *)this + 8) )
    {
      v10 = StrToID(L"SplitMenuButton");
      if ( a2 != DirectUI::Element::FindDescendent((ViewControl *)((char *)this - 232), v10)
        || !*((_DWORD *)this + 9)
        || a3 != DirectUI::Element::SelectedProp()
        || !DirectUI::Value::GetBool(a6) )
      {
        return 0;
      }
    }
  }
  return result;
}
