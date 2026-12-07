/*
 * XREFs of ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall GetDefaultUserSessionNextAppLaunch(bool *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  result = SHRegGetBOOLWithREGSAM(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"LaunchNextApp",
             a4,
             &v6);
  *a1 = v6 != 0;
  return result;
}
