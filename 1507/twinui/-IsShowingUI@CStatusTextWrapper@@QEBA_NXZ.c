/*
 * XREFs of ?IsShowingUI@CStatusTextWrapper@@QEBA_NXZ @ 0x1803592B8
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038 (-_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_.c)
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CStatusTextWrapper::IsShowingUI(DirectUI::Element **this)
{
  char v1; // bl

  v1 = 0;
  if ( *this )
    return DirectUI::Element::HasContent(*this);
  return v1;
}
