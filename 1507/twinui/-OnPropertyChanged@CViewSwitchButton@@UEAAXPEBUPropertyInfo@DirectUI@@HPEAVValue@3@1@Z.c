/*
 * XREFs of ?OnPropertyChanged@CViewSwitchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_LoadGlyphs@CViewSwitchButton@@AEAAJXZ @ 0x1802F0088 (-_LoadGlyphs@CViewSwitchButton@@AEAAJXZ.c)
 *     ?_UpdateTextColor@CViewSwitchButton@@AEAAXXZ @ 0x1802F01C4 (-_UpdateTextColor@CViewSwitchButton@@AEAAXXZ.c)
 */

void __fastcall CViewSwitchButton::OnPropertyChanged(
        CViewSwitchButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned int v9; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v9 = 0;
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ParentProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::TouchButton::PressedProp)
    || DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::MouseWithinProp) )
  {
    CViewSwitchButton::_LoadGlyphs(this);
    CViewSwitchButton::_UpdateTextColor(this);
  }
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::KeyFocusedProp) )
  {
    if ( DirectUI::Value::GetBool(a5) && !*((_BYTE *)this + 377) )
      v9 = 0x80000;
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    SetGadgetStyle(DisplayNode, v9, 0x80000LL);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
