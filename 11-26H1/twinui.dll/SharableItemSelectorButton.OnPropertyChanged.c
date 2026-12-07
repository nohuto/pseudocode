/*
 * XREFs of ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

void __fastcall SharableItemSelectorButton::OnPropertyChanged(
        SharableItemSelectorButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rbx
  unsigned int Color; // eax
  unsigned int v11; // ecx
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
    && (unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
    && !(unsigned __int8)DirectUI::TouchButton::GetPressed((__int64)this) )
  {
    v9 = *((_QWORD *)this + 46);
    Color = CImmersiveColor::GetColor(0x18u);
    DirectUI::Element::SetForegroundColor(v9, Color);
    v11 = 24;
LABEL_8:
    v14 = *((_QWORD *)this + 47);
    v15 = CImmersiveColor::GetColor(v11);
    DirectUI::Element::SetForegroundColor(v14, v15);
    goto LABEL_14;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp)
    && (unsigned __int8)DirectUI::Value::GetBool((__int64)a5) )
  {
    v12 = *((_QWORD *)this + 46);
    v13 = CImmersiveColor::GetColor(0x19u);
    DirectUI::Element::SetForegroundColor(v12, v13);
    v11 = 25;
    goto LABEL_8;
  }
  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
    && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
    || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::PressedProp)
    && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5) )
  {
    DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 46), (__int64)DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 47), (__int64)DirectUI::Element::ForegroundProp);
  }
LABEL_14:
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
