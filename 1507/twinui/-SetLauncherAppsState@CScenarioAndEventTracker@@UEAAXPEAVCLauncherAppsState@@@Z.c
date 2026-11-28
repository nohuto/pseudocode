/*
 * XREFs of ?SetLauncherAppsState@CScenarioAndEventTracker@@UEAAXPEAVCLauncherAppsState@@@Z @ 0x180161180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CScenarioAndEventTracker::SetLauncherAppsState(
        CScenarioAndEventTracker *this,
        struct CLauncherAppsState *a2)
{
  *((_QWORD *)this + 15) = a2;
}
