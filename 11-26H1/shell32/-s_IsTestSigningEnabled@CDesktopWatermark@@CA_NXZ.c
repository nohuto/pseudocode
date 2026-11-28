/*
 * XREFs of ?s_IsTestSigningEnabled@CDesktopWatermark@@CA_NXZ @ 0x1800200E0
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
