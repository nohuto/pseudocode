/*
 * XREFs of IsDesktopSpotlightEnabledWithVideo
 * Callers:
 *     ?PlayPauseSpotlightVideoWallpaper@CDesktopWallpaper@@UEAAJE@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
      (const char *)(unsigned int)BOOLWithREGSAM);
  }
  return IsDesktopSpotlightEnabled(v1) && v4;
}
