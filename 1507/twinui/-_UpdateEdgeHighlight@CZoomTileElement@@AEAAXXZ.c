/*
 * XREFs of ?_UpdateEdgeHighlight@CZoomTileElement@@AEAAXXZ @ 0x180363160
 * Callers:
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetScaledZoomedEdgeHighlightSize@@YAIW4TILE_THEME_SELECTOR@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343C70 (-GetScaledZoomedEdgeHighlightSize@@YAIW4TILE_THEME_SELECTOR@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

void __fastcall CZoomTileElement::_UpdateEdgeHighlight(CZoomTileElement *this)
{
  int ScaledZoomedEdgeHighlightSize; // ebx
  unsigned int Color; // eax

  ScaledZoomedEdgeHighlightSize = GetScaledZoomedEdgeHighlightSize(*((_DWORD *)this + 81), *((_DWORD *)this + 82));
  DirectUI::Element::SetEdgeHighlightThickness(
    this,
    ScaledZoomedEdgeHighlightSize,
    ScaledZoomedEdgeHighlightSize,
    ScaledZoomedEdgeHighlightSize,
    ScaledZoomedEdgeHighlightSize);
  if ( ScaledZoomedEdgeHighlightSize )
  {
    Color = CImmersiveColor::GetColor(0x238u);
    DirectUI::Element::SetEdgeHighlightColor(this, Color);
  }
}
