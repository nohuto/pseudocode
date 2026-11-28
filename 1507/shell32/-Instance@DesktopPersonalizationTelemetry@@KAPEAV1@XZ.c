/*
 * XREFs of ?Instance@DesktopPersonalizationTelemetry@@KAPEAV1@XZ @ 0x180137DE4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x18012C014 (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ??$WallpaperImageData@AEA_NPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBG@Z @ 0x1804B3FB0 (--$WallpaperImageData@AEA_NPEBG@DesktopPersonalizationTelemetry@@SAXAEA_N$$QEAPEBG@Z.c)
 *     ??$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAJ@Z @ 0x1804B4064 (--$WallpaperUpdateFailed@AEAY0CA@$$CBGAEAJ@DesktopPersonalizationTelemetry@@SAXAEAY0CA@$$CBGAEAJ.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B52C0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z @ 0x1804B56B4 (-WallpaperUpdatedViaSetWallpaper_@DesktopPersonalizationTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     ?Create@DesktopPersonalizationTelemetry@@IEAAXXZ @ 0x180137E8C (-Create@DesktopPersonalizationTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct DesktopPersonalizationTelemetry *DesktopPersonalizationTelemetry::Instance(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( (`DesktopPersonalizationTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DesktopPersonalizationTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`DesktopPersonalizationTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717DC0;
    qword_180717DC0[0] = &DefaultAssocTelemetry::`vftable';
    DesktopPersonalizationTelemetry::Create((DesktopPersonalizationTelemetry *)qword_180717DC0);
    InitOnceComplete(&`DesktopPersonalizationTelemetry::Instance'::`2'::wrapper, 0, qword_180717DC0);
  }
  return (struct DesktopPersonalizationTelemetry *)Context;
}
