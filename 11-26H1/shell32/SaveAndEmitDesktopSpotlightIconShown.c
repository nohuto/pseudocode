/*
 * XREFs of SaveAndEmitDesktopSpotlightIconShown @ 0x18028F1C0
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18050A4D0 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z @ 0x18028F2C8 (--$SpotlightIconIdShown@AEAPEBG@DesktopWallpaperTelemetry@@SAXAEAPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

unsigned __int16 *__fastcall SaveAndEmitDesktopSpotlightIconShown(char *a1)
{
  unsigned __int16 *result; // rax
  int v3; // r11d
  int v4; // r10d
  int v5; // eax
  char *v6; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v7[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v6 = a1;
  memset_0(v7, 0, 0x208uLL);
  if ( (int)SHRegGetStringEx(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
              L"SpotlightIconIdShown",
              2u,
              v7,
              0x104u) < 0 )
    goto LABEL_6;
  result = v7;
  do
  {
    v3 = *(unsigned __int16 *)((char *)result + a1 - (char *)v7);
    v4 = *result - v3;
    if ( v4 )
      break;
    ++result;
  }
  while ( v3 );
  if ( v4 )
  {
LABEL_6:
    v5 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"SpotlightIconIdShown",
           (const unsigned __int16 *)a1);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x47,
        (int)"shell\\shell32\\unicpp\\DesktopSpotlighHelpers.h",
        (const char *)(unsigned int)v5);
    return (unsigned __int16 *)DesktopWallpaperTelemetry::SpotlightIconIdShown<unsigned short const * &>(&v6);
  }
  return result;
}
