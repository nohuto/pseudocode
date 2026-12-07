/*
 * XREFs of SortMonitorsInSpatialOrder
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 */

void __fastcall SortMonitorsInSpatialOrder(int a1, int a2, __int64 a3)
{
  int v3; // edx
  _DWORD **v4; // rcx
  __int64 v5; // r8

  v4 = *(_DWORD ***)(W32GetUserSessionState(a1, a2, a3) + 58104);
  if ( **v4 )
  {
    UpdateDesktopMonitorNavigationOrder((int)v4, v3, v5);
  }
}
