/*
 * XREFs of ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548
 * Callers:
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z @ 0x18034D3D0 (-_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ @ 0x18035A518 (-_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ.c)
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1803F6A00 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F7728 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 * Callees:
 *     <none>
 */

int __fastcall DUI_SetSize(struct DirectUI::Element *a1, int a2, int a3)
{
  int result; // eax

  result = DirectUI::Element::SetWidth(a1, a2);
  if ( result >= 0 )
    return DirectUI::Element::SetHeight(a1, a3);
  return result;
}
