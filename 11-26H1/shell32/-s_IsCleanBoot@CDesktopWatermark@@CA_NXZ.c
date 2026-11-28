/*
 * XREFs of ?s_IsCleanBoot@CDesktopWatermark@@CA_NXZ @ 0x18017D138
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     <none>
 */

bool CDesktopWatermark::s_IsCleanBoot(void)
{
  return GetSystemMetrics(67) == 0;
}
