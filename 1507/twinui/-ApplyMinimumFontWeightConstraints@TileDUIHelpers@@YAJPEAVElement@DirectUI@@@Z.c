/*
 * XREFs of ?ApplyMinimumFontWeightConstraints@TileDUIHelpers@@YAJPEAVElement@DirectUI@@@Z @ 0x180356790
 * Callers:
 *     ?UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@_N@Z @ 0x1803635CC (-UpdateDisplayName@CTileDisplayNameElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDUIHelpers::ApplyMinimumFontWeightConstraints(
        TileDUIHelpers *this,
        struct DirectUI::Element *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (int)abs32(DirectUI::Element::GetFontSize(this)) < 14 && (int)DirectUI::Element::GetFontWeight(this) < 400 )
    return (unsigned int)DirectUI::Element::SetFontWeight(this, 400);
  return v3;
}
