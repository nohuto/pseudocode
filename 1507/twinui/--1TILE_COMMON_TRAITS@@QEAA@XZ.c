/*
 * XREFs of ??1TILE_COMMON_TRAITS@@QEAA@XZ @ 0x180345A18
 * Callers:
 *     ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0 (-PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x180348AAC (-_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 *     ?_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMON_TRAITS@@@Z @ 0x18034CA04 (-_IsAnimatableAppSpace@CTileElement@@IEAA_NPEAUITileRenderingData@@W4TILE_STATE@@IPEAUTILE_COMMO.c)
 *     ?OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034F2D0 (-OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ @ 0x180354354 (-_FinishTileUpdate_AutoTickle@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ @ 0x1803544D8 (-_FinishTileUpdate_NewAppSpace@CAppSpaceAnimator@@AEAAJXZ.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     <none>
 */

void __fastcall TILE_COMMON_TRAITS::~TILE_COMMON_TRAITS(LPVOID *this)
{
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
}
