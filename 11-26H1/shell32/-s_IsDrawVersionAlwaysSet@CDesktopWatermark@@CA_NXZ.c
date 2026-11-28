/*
 * XREFs of ?s_IsDrawVersionAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA2C4
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18003FF10 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800F96F8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsDrawVersionAlwaysSet(void)
{
  LSTATUS ValueW; // eax
  bool v1; // sf
  int v2; // eax
  int v4; // [rsp+40h] [rbp-18h] BYREF
  DWORD v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 0;
  v5 = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v4,
             &v5);
  v1 = ValueW < 0;
  if ( ValueW > 0 )
    v1 = 1;
  if ( v1 )
    v2 = 0;
  else
    v2 = v4;
  return v2 != 0;
}
