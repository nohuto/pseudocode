/*
 * XREFs of ?GetGlobalTime@CDesktopManager@@SANXZ
 * Callers:
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 *     ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callees:
 *     <none>
 */

double CDesktopManager::GetGlobalTime(void)
{
  return *((double *)CDesktopManager::s_pDesktopManagerInstance + 32);
}
