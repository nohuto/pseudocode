/*
 * XREFs of ?OnPropertyChanged@SwitchUserButton@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18030ED30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall SwitchUserButton::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int Color; // eax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
    && DirectUI::Value::GetBool(a5)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
    && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this)
    && !DirectUI::TouchButton::GetPressed((DirectUI::TouchButton *)this) )
  {
    Color = CImmersiveColor::GetColor(0x394u);
    DirectUI::Element::SetForegroundColor(this[45], Color);
    v10 = 916;
LABEL_17:
    v13 = CImmersiveColor::GetColor(v10);
    DirectUI::Element::SetForegroundColor(this[46], v13);
    goto LABEL_18;
  }
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::PressedProp)
    && DirectUI::Value::GetBool(a5) )
  {
    v11 = CImmersiveColor::GetColor(0xFFu);
    DirectUI::Element::SetForegroundColor(this[45], v11);
    v10 = 46;
    goto LABEL_17;
  }
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
    && !DirectUI::Value::GetBool(a5)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
    && !(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::PressedProp)
    && !DirectUI::Value::GetBool(a5) )
  {
    v12 = CImmersiveColor::GetColor(0x154u);
    DirectUI::Element::SetForegroundColor(this[45], v12);
    v10 = 341;
    goto LABEL_17;
  }
LABEL_18:
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)this, a2, a3, a4, a5);
}
