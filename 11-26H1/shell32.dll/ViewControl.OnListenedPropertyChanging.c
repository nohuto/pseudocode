/*
 * XREFs of ?OnListenedPropertyChanging@ViewControl@@UEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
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
      v10 = StrToID((__int64)L"SplitMenuButton");
      if ( a2 != (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this - 232, v10)
        || !*((_DWORD *)this + 9)
        || a3 != DirectUI::Element::SelectedProp()
        || !(unsigned __int8)DirectUI::Value::GetBool((__int64)a6) )
      {
        return 0;
      }
    }
  }
  return result;
}
