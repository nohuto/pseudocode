/*
 * XREFs of ?GetCortanaVisibleMonitor@XamlLauncherState@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180068BD0
 * Callers:
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x18001B140 (-GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall XamlLauncherState::GetCortanaVisibleMonitor(XamlLauncherState *this, HMONITOR *a2)
{
  *a2 = (HMONITOR)*((_QWORD *)this + 114);
  return 0LL;
}
