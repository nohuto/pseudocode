/*
 * XREFs of SortMonitorsInSpatialOrder
 * Callers:
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?UpdateDesktopMonitorNavigationOrder@@YAXXZ
 */

void __fastcall SortMonitorsInSpatialOrder(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  _DWORD **v3; // rcx

  v3 = *(_DWORD ***)(W32GetUserSessionState(a1, a2) + 58104);
  if ( **v3 )
  {
    UpdateDesktopMonitorNavigationOrder((__int64)v3, v2);
  }
}
