/*
 * XREFs of ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA0BC
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F9C68 (-_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsTSExcludeDesktopVersionSet(void)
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
             L"TSExcludeDesktopVersion",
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
