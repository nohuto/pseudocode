/*
 * XREFs of ?OnHosted@CSummaryGridTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1802DD8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMode@LauncherContrastMode@@YA?AW4MODE@1@XZ @ 0x18057AE40 (-GetMode@LauncherContrastMode@@YA-AW4MODE@1@XZ.c)
 */

void __fastcall CSummaryGridTileElement::OnHosted(CSummaryGridTileElement *this, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  LauncherContrastMode *v4; // rcx
  enum MODE Mode; // eax

  DirectUI::TouchButton::OnHosted(this, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  AddLayeredRef(DisplayNode);
  Mode = LauncherContrastMode::GetMode(v4);
  CSummaryGridTileElement::SetContrastMode(this, Mode);
}
