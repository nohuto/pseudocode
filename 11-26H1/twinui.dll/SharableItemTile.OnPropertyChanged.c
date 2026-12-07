/*
 * XREFs of ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SharableItemTile::OnPropertyChanged(
        SharableItemTile *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v9; // rbx
  unsigned int Color; // eax
  __int64 v11; // rbx
  unsigned int v12; // eax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp) )
  {
    s_SetTileTooltip(this);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
         && (unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && (unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
         && (unsigned __int8)DirectUI::TouchButton::GetShowKeyFocus((__int64)this)
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::TouchButton::ShowKeyFocusProp)
         && (unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
         && (*(unsigned __int8 (__fastcall **)(SharableItemTile *))(*(_QWORD *)this + 272LL))(this) )
  {
    v9 = *((_QWORD *)this + 48);
    Color = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(v9, Color);
    v11 = *((_QWORD *)this + 49);
    v12 = CImmersiveColor::GetColor(0x39Cu);
    DirectUI::Element::SetForegroundColor(v11, v12);
  }
  else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::MouseWithinProp)
         && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
         && (!(*(unsigned __int8 (__fastcall **)(SharableItemTile *))(*(_QWORD *)this + 272LL))(this)
          || !(unsigned __int8)DirectUI::TouchButton::GetShowKeyFocus((__int64)this))
         || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::KeyFocusedProp)
         && !(unsigned __int8)DirectUI::Value::GetBool((__int64)a5)
         && !(unsigned __int8)DirectUI::Element::GetMouseWithin((__int64)this) )
  {
    DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 48), (__int64)DirectUI::Element::ForegroundProp);
    DirectUI::Element::RemoveLocalValue(*((_QWORD *)this + 49), (__int64)DirectUI::Element::ForegroundProp);
  }
  AnimatedTouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
