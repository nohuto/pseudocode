/*
 * XREFs of ??$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z @ 0x180358498
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0 (-_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?CreateLogoElement@CLogoElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035E5E8 (-CreateLogoElement@CLogoElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnChildElementsInitialized@CZoomTileElement@@UEAAXXZ @ 0x180362940 (-OnChildElementsInitialized@CZoomTileElement@@UEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCLogoElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180358440 (--$IsSubclassOf@VCLogoElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CLogoElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CLogoElement>(a1) )
    return a1;
  return v1;
}
