/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     __security_check_cookie
 */

bool CDesktopWatermark::s_IsTestSigningEnabled(void)
{
  __int64 v1; // [rsp+20h] [rbp-28h] BYREF
  ULONG v2; // [rsp+28h] [rbp-20h] BYREF

  v1 = 8LL;
  v2 = 0;
  return NtQuerySystemInformation(SystemCodeIntegrityInformation, &v1, 8u, &v2) >= 0
      && ((v1 & 0x200000000LL) != 0 || (v1 & 0x8000000000LL) != 0);
}
