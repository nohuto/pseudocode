/*
 * XREFs of ?get_DisplayMode@CLauncherUIOptions@@UEAAJPEAW4LauncherUIDisplayMode@Private@System@Windows@@@Z @ 0x180355E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::get_DisplayMode(
        CLauncherUIOptions *this,
        enum Windows::System::Private::LauncherUIDisplayMode *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 26);
  return 0LL;
}
