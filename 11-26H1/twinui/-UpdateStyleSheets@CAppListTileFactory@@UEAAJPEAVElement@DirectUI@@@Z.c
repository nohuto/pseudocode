/*
 * XREFs of ?UpdateStyleSheets@CAppListTileFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180255B10
 * Callers:
 *     ?UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z @ 0x180255B60 (-UpdateStyleSheets@CAppListTileFactory@@W7EAAJPEAVElement@DirectUI@@@Z.c)
 *     ?UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z @ 0x180255B70 (-UpdateStyleSheets@CAppListTileFactory@@WBA@EAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x180250918 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::UpdateStyleSheets(CAppListTileFactory *this, struct DirectUI::Element *a2)
{
  float v2; // xmm0_4
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  v2 = *((float *)this + 14);
  if ( v2 == 0.0 )
    ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart();
  else
    ScaleFactorForPart = (int)(float)((float)(v2 * 100.0) + 0.5);
  return CDUIResourceManager::UpdateSheets((CDUIResourceManager *)g_DUIresmgrTileUIFactory, ScaleFactorForPart, a2);
}
