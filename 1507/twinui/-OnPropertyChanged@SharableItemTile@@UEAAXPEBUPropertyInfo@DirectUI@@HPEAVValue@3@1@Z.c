/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18048B150
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z @ 0x18048BCB8 (-s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SharableItemTile::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int Color; // eax
  unsigned int v10; // eax

  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ExtentProp) )
  {
    s_SetTileTooltip((struct DirectUI::Element *)this);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
         && DirectUI::Value::GetBool(a5)
         || DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
         && DirectUI::Value::GetBool(a5)
         && DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this)
         || DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::ShowKeyFocusProp)
         && DirectUI::Value::GetBool(a5)
         && (*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this) )
  {
    Color = CImmersiveColor::GetColor(0x394u);
    DirectUI::Element::SetForegroundColor(this[47], Color);
    v10 = CImmersiveColor::GetColor(0x394u);
    DirectUI::Element::SetForegroundColor(this[48], v10);
  }
  else if ( DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp)
         && !DirectUI::Value::GetBool(a5)
         && (!(*((unsigned __int8 (__fastcall **)(DirectUI::Element **))*this + 34))(this)
          || !DirectUI::TouchButton::GetShowKeyFocus((DirectUI::TouchButton *)this))
         || DirectUI::PropNotify::IsEqual(
              a2,
              a3,
              (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp)
         && !DirectUI::Value::GetBool(a5)
         && !DirectUI::Element::GetMouseWithin((DirectUI::Element *)this) )
  {
    DirectUI::Element::RemoveLocalValue(
      this[47],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(
      this[48],
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp);
  }
  AnimatedTouchButton::OnPropertyChanged((AnimatedTouchButton *)this, a2, a3, a4, a5);
}
