/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z
 */

bool CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v1, L"shell32-license-ShowProductNameOnDesktop") < 0
      || v1;
}
