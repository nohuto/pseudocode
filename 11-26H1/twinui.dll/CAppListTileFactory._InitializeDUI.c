/*
 * XREFs of ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

__int64 __fastcall CAppListTileFactory::_InitializeDUI(__int64 a1, int a2)
{
  int inited; // ebx
  float v5; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  float v9; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+18h] BYREF

  inited = *(_DWORD *)(a1 + 32);
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               (__int64)g_DUIresmgrTileUIFactory,
               *(_DWORD *)(a1 + 36),
               *(_BYTE *)(a1 + 40) & 2);
    *(_DWORD *)(a1 + 32) = inited;
  }
  if ( inited >= 0 && a2 != 6 )
  {
    v5 = *(float *)(a1 + 56);
    if ( v5 == 0.0 )
    {
      ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart();
    }
    else
    {
      ScaleFactorForPart = (int)(float)((float)(v5 * 100.0) + 0.5);
    }
    v9 = 0.0;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_DUIresmgrTileUIFactory);
    if ( !(unsigned __int8)DirectUI::DUIXmlParser::GetOverrideScaleFactor((__int64)ParserForThread, (__int64)&v9)
      || (int)(float)((float)(v9 * 100.0) + 0.5) != ScaleFactorForPart )
    {
      v10 = 0LL;
      return (unsigned int)CDUIResourceManager::ReloadParser((HWND *)g_DUIresmgrTileUIFactory, ScaleFactorForPart, &v10);
    }
  }
  return (unsigned int)inited;
}
