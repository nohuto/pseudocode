/*
 * XREFs of ?CreateScaledElement@CTileUIFactory@@SAJW4DEVICE_SCALE_FACTOR@@PEBGPEAVElement@DirectUI@@2PEAKPEAPEAV34@@Z @ 0x18034A540
 * Callers:
 *     ?InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803469B0 (-InitializeSelectionElements@CGridTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@DirectUI@@.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_ApplyDesktopAppSpace@CTileUIFactory@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18034AABC (-_ApplyDesktopAppSpace@CTileUIFactory@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@00@Z @ 0x1803590C0 (-InitializeSelectionElements@CGridListTileElement@@UEAAJPEAPEAV-$CSafeElementPtr@VElement@Direct.c)
 *     ?_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ @ 0x18035A518 (-_EnsureHoverFocusVisual@CGridListTileElement@@AEAAXXZ.c)
 *     ?_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_METRICS@@PEA_N@Z @ 0x18035B038 (-_UpdateStatusText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBW4TILE_STATE@@AEBUTILE_.c)
 *     ?CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035D654 (-CreateBadgeElement@CBadgeElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateLogoElement@CLogoElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z @ 0x18035E5E8 (-CreateLogoElement@CLogoElementWrapper@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@DirectUI@@@Z @ 0x1803632A8 (-CreateDisplayNameElement@CTileDisplayNameElementWrapper@@QEAAJW4TILE_DUI_TEMPLATE@@PEAVElement@.c)
 *     ?_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z @ 0x18036B0D0 (-_CreateProgressBar@CTileProgressBarWrapper@@AEAAJPEAVElement@DirectUI@@P6AHPEBX1@Z@Z.c)
 *     ?_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18036B478 (-_CreateStatusText@CStatusTextWrapper@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051436C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

int __fastcall CTileUIFactory::CreateScaledElement(
        enum DEVICE_SCALE_FACTOR a1,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  struct DirectUI::Element **v6; // r14
  unsigned int *v8; // rdi
  struct DirectUI::Element **ParserForThread; // rax
  DirectUI::DUIXmlParser *v12; // rbx
  int result; // eax
  struct DirectUI::Element *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v6 = a6;
  v8 = a5;
  *a6 = 0LL;
  if ( v8 )
    *v8 = 0;
  ParserForThread = (struct DirectUI::Element **)CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
  a6 = ParserForThread;
  v12 = (DirectUI::DUIXmlParser *)ParserForThread;
  if ( !ParserForThread )
    return -2147418113;
  if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor((DirectUI::DUIXmlParser *)ParserForThread, (float *)&v14)
    || (int)(float)((float)(*(float *)&v14 * 100.0) + 0.5) != a1 )
  {
    result = CDUIResourceManager::ReloadParser(
               (CDUIResourceManager *)g_DUIresmgrTileUIFactory,
               a1,
               (struct DirectUI::DUIXmlParser **)&a6);
    if ( result < 0 )
      return result;
    v12 = (DirectUI::DUIXmlParser *)a6;
  }
  return DirectUI::DUIXmlParser::CreateElement(v12, a2, 0LL, a4, v8, v6);
}
