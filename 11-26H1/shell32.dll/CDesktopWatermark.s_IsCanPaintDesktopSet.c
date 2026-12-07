/*
 * XREFs of ?s_IsCanPaintDesktopSet@CDesktopWatermark@@CA_NXZ
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

char CDesktopWatermark::s_IsCanPaintDesktopSet(void)
{
  char v0; // bl
  unsigned int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  v3 = 1;
  if ( !SharedUserData.SystemExpirationDate.QuadPart )
  {
    if ( RtlCheckRegistryKey(
           0,
           (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7"
                   "BCD0E251195AEB519243C13142EBC3") >= 0
      || RtlCheckRegistryKey(
           0,
           (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E25119"
                   "5AEB519243C13142EBC3") >= 0
      || RtlCheckRegistryKey(
           5u,
           (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
      || SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v3) >= 0 )
    {
      v2 = v3;
    }
    else
    {
      v2 = 0;
    }
    if ( !v2 )
    {
      return 0;
    }
  }
  return v0;
}
