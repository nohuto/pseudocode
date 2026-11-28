/*
 * XREFs of IsDesktopSpotlightEnabledWithVideo @ 0x18023422C
 * Callers:
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z @ 0x180507F30 (-PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A6E0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

bool IsDesktopSpotlightEnabledWithVideo()
{
  int BOOLWithREGSAM; // eax
  __int64 v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                     L"AnimatedWallpaperDesktopSpotlight",
                     0,
                     &v4);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x50,
      (int)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
      (const char *)(unsigned int)BOOLWithREGSAM);
  return IsDesktopSpotlightEnabled(v1) && v4;
}
