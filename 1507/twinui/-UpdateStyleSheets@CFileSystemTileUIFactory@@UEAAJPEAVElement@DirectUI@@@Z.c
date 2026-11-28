/*
 * XREFs of ?UpdateStyleSheets@CFileSystemTileUIFactory@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18034B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

__int64 __fastcall CFileSystemTileUIFactory::UpdateStyleSheets(
        CFileSystemTileUIFactory *this,
        struct DirectUI::Element *a2)
{
  enum DEVICE_SCALE_FACTOR ScaleFactorForPart; // eax

  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
  return CDUIResourceManager::UpdateSheets(
           (CDUIResourceManager *)g_DUIresmgrFileSystemTileUIFactory,
           ScaleFactorForPart,
           a2);
}
