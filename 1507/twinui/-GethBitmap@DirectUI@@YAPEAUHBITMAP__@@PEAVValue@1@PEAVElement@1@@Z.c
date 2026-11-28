/*
 * XREFs of ?GethBitmap@DirectUI@@YAPEAUHBITMAP__@@PEAVValue@1@PEAVElement@1@@Z @ 0x18034EDEC
 * Callers:
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     <none>
 */

HBITMAP __fastcall DirectUI::GethBitmap(DirectUI *this, struct DirectUI::Value *a2, struct DirectUI::Element *a3)
{
  bool v4; // al

  DirectUI::Element::IsRTL(a2);
  return (HBITMAP)DirectUI::Value::GetImage(this, v4, 1.0);
}
