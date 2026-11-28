/*
 * XREFs of ?GetFromLauncherDismissMethod@HowDismissed@Launcher_Dismiss_Explicit_ToDesktop_Stop@PerfTrackValues@@YA?AW4Value@123@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180582CB8
 * Callers:
 *     ?_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ @ 0x18057A7D0 (-_TraceLauncherDismissStop@CScenarioAndEventTracker@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfTrackValues::Launcher_Dismiss_Explicit_ToDesktop_Stop::HowDismissed::GetFromLauncherDismissMethod(
        int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 1LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 2LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 5LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 4LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 6LL;
  if ( v5 == 1 )
    return 7LL;
  return 0xFFFFFFFFLL;
}
