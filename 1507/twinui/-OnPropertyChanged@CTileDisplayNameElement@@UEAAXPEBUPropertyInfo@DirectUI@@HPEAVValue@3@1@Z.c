/*
 * XREFs of ?OnPropertyChanged@CTileDisplayNameElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180363510
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CTileDisplayNameElement::OnPropertyChanged(
        CTileDisplayNameElement *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::RichText::OnPropertyChanged(this, a2, a3, a4, a5);
  if ( DirectUI::PropNotify::IsEqual(
         a2,
         a3,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::FontProp)
    && (int)abs32(DirectUI::Element::GetFontSize(this)) < 12 )
  {
    DirectUI::Element::SetFontSize(this, -12);
  }
}
