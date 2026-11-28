/*
 * XREFs of ?OnPropertyChanged@CThumbnailControlHost@@MEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18000E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CThumbnailControlHost::OnPropertyChanged(
        CThumbnailControlHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::SizeInLayoutProp) && a3 == 1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
