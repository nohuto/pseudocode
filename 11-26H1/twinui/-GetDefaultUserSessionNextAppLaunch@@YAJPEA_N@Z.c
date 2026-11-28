/*
 * XREFs of ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z @ 0x18020B590
 * Callers:
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18020D8EC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803A0FBC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1803A2DE0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall GetDefaultUserSessionNextAppLaunch(bool *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  result = SHRegGetBOOLWithREGSAM(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             (const WCHAR *)L"LaunchNextApp",
             a4,
             &v6);
  *a1 = v6 != 0;
  return result;
}
