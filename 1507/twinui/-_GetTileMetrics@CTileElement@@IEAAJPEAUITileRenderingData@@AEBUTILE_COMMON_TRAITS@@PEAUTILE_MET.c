/*
 * XREFs of ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8
 * Callers:
 *     ?GetTileMetrics@CGridTileElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x180346570 (-GetTileMetrics@CGridTileElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_.c)
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803484F0 (-_AnimateBadgeFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z @ 0x180348AAC (-_ShouldAnimateBadge@CGridTileElement@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileElement::_GetTileMetrics(
        CTileElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3,
        struct TILE_METRICS *a4)
{
  int v7; // edi
  int v8; // eax
  CTileElement *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v7 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, CTileElement **))(*(_QWORD *)a2 + 48LL))(a2, &v10);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(struct ITileRenderingData *))(*(_QWORD *)a2 + 72LL))(a2);
    s_GetScaledTileMetrics(
      (CLauncherSettings *)*((unsigned int *)a3 + 4),
      (int)v10,
      *((_DWORD *)a3 + 6),
      0,
      v8 != 0,
      0,
      (__int64)a4);
  }
  return (unsigned int)v7;
}
