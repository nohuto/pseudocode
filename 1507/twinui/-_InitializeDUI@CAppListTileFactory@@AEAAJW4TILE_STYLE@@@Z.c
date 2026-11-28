/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z @ 0x180341B98
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803411B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18010F80C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x180341B60 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$E-g_DUIresmgrTileUIFactory@@3VCDUIR.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18051436C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(__int64 a1, int a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  float v6; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  float v10; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::DUIXmlParser *v11; // [rsp+40h] [rbp+18h] BYREF

  v5 = CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>::_EnsureInitializedDUI((unsigned int *)(a1 + 32));
  if ( v5 >= 0 && a2 != 6 )
  {
    v6 = *(float *)(a1 + 56);
    if ( v6 == 0.0 )
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v4, 0);
    else
      ScaleFactorForPart = (int)(float)((float)(v6 * 100.0) + 0.5);
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
    if ( !DirectUI::DUIXmlParser::GetOverrideScaleFactor(ParserForThread, &v10)
      || (int)(float)((float)(v10 * 100.0) + 0.5) != ScaleFactorForPart )
    {
      return (unsigned int)CDUIResourceManager::ReloadParser(
                             (CDUIResourceManager *)g_DUIresmgrTileUIFactory,
                             ScaleFactorForPart,
                             &v11);
    }
  }
  return (unsigned int)v5;
}
