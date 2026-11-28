/*
 * XREFs of ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x180497888
 * Callers:
 *     ?s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800B2838 (-s_PaintWatermark@CDesktopWatermark@@SAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool CDesktopWatermark::s_IsTSExcludeDesktopVersionSet(void)
{
  LSTATUS DWORDW; // eax
  int v1; // ecx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  DWORDW = SHRegGetDWORDW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"TSExcludeDesktopVersion",
             &v3);
  v1 = v3;
  if ( DWORDW < 0 )
    v1 = 0;
  return v1 != 0;
}
