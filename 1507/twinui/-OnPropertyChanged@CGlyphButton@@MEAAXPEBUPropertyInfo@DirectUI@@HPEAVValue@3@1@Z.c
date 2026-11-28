/*
 * XREFs of ?OnPropertyChanged@CGlyphButton@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802A04F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?_LoadGlyphs@CGlyphButton@@AEAAJXZ @ 0x1802A0584 (-_LoadGlyphs@CGlyphButton@@AEAAJXZ.c)
 */

void __fastcall CGlyphButton::OnPropertyChanged(
        CGlyphButton *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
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
    CGlyphButton::_LoadGlyphs(this);
  }
  DirectUI::TouchButton::OnPropertyChanged(this, a2, a3, a4, a5);
}
