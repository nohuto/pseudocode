/*
 * XREFs of ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C
 * Callers:
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 *     ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC (-ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFa.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEB_N_N@Z @ 0x180356090 (-UpdateBranding@CTileBrandingElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_CO.c)
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@PEA_N@Z @ 0x18035DA8C (-RealizeNewBadge@CBadgeElement@@QEAAJW4TILE_BADGE_TYPE@@IAEBUTILE_METRICS@@AEBUTILE_COMMON_TRAIT.c)
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z @ 0x1804E80AC (-_SetDUIContentHelper@CSecondaryTilePopup@@AEAAJPEAUIPopupWindow@@H@Z.c)
 *     ?_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E838C (-_SetTilePreview@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8640 (-_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall GetScaledContentSize(CLauncherSettings *a1, int a2, int a3, int a4)
{
  char *TileMetrics; // rax
  int v6; // ecx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  TileMetrics = s_GetTileMetrics(a1, a2, a4, 0);
  v6 = *(_DWORD *)TileMetrics;
  LODWORD(TileMetrics) = *((_DWORD *)TileMetrics + 1);
  v8[0] = v6;
  v8[1] = (int)TileMetrics;
  return *(_QWORD *)Geometry::CSize::MulDiv(v9, v8, a3, 100);
}
