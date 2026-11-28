/*
 * XREFs of ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B52C0
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5C1C (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180137DE4 (-Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$WallpaperImageData@AEA_NPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBG@Z @ 0x1804B3FB0 (--$WallpaperImageData@AEA_NPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBG@Z.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAJ@Z @ 0x1804B4064 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAJ.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B5580 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804B56B4 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  bool v3; // zf
  wil::TraceLoggingProvider *v7; // rax
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  DesktopPersonalizationTelemetry *v10; // rcx
  const WCHAR *v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR StringValue[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = *((_BYTE *)this + 808) == 0;
  v14 = 1;
  if ( v3 && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
    v14 = CDesktopWallpaper::SetWallpaperNoGP(this, a2, a3);
  v7 = DesktopPersonalizationTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    v8 = DesktopPersonalizationTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
    {
      DesktopPersonalizationTelemetry::Instance();
      DesktopPersonalizationTelemetry::WallpaperUpdatedViaSetWallpaper_(v10, a2);
    }
    if ( v14 < 0 )
      DesktopPersonalizationTelemetry::WallpaperUpdateFailed<unsigned short const (&)[32],long &>(v9, (__int64)&v14);
    memset_0(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v12 = 0LL;
        v13[0] = 0;
      }
      else
      {
        v13[0] = 1;
        v12 = a3 + 2;
      }
      DesktopPersonalizationTelemetry::WallpaperImageData<bool &,unsigned short const *>((__int64)v13, &v12);
    }
  }
  return (unsigned int)v14;
}
