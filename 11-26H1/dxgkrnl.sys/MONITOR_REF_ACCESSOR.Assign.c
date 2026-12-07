/*
 * XREFs of ?Assign@MONITOR_REF_ACCESSOR@@QEAAXPEAVDXGMONITOR@@@Z
 * Callers:
 *     ?_DestroyAllSameTypeSimulatedMonitor@MONITOR_MGR@@QEAAJW4_DMM_VIDPN_MONITOR_TYPE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseAllPoFxResources@MONITOR_MGR@@QEAAXXZ
 * Callees:
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

void __fastcall MONITOR_REF_ACCESSOR::Assign(MONITOR_REF_ACCESSOR *this, struct DXGMONITOR *a2)
{
  MONITOR_REF_ACCESSOR::Release(this);
  *((_QWORD *)this + 1) = a2;
  MONITOR_REF_ACCESSOR::AddReference(this);
}
