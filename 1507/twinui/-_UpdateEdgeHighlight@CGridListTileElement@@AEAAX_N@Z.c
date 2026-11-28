/*
 * XREFs of ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00
 * Callers:
 *     ?ForceFocusVisibility@CGridListTileElement@@UEAA_N_N@Z @ 0x180358C30 (-ForceFocusVisibility@CGridListTileElement@@UEAA_N_N@Z.c)
 *     ?OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803596A0 (-OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z @ 0x180280BB0 (-CanShowFocusRect@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?GetScaledFocusVisualSize@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@@Z @ 0x180343B68 (-GetScaledFocusVisualSize@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@@Z.c)
 */

void __fastcall CGridListTileElement::_UpdateEdgeHighlight(CGridListTileElement *this, char a2)
{
  int ScaledFocusVisualSize; // esi
  unsigned int Color; // edx

  ScaledFocusVisualSize = GetScaledFocusVisualSize(*((_DWORD *)this + 146), *((_DWORD *)this + 145));
  if ( a2 && CanShowFocusRect(this) )
  {
    *((_BYTE *)this + 758) = 1;
    DirectUI::Element::SetEdgeHighlightThickness(
      this,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize,
      ScaledFocusVisualSize);
    Color = CImmersiveColor::GetColor(0xDBu);
LABEL_7:
    DirectUI::Element::SetEdgeHighlightColor(this, Color);
    goto LABEL_8;
  }
  *((_BYTE *)this + 758) = 0;
  if ( !*((_DWORD *)this + 144) )
  {
    DirectUI::Element::SetEdgeHighlightThickness(this, 0, 0, 0, 0);
    Color = 0;
    goto LABEL_7;
  }
  DirectUI::Element::SetEdgeHighlightThickness(this, 0, 0, 0, 0);
LABEL_8:
  CGridListTileElement::_UpdateOpacity(this, 0);
}
