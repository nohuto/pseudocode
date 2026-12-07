/*
 * XREFs of ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_EnableDisableMonitorInternal@MONITOR_MGR@@QEAAJIEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@PEA_N@Z
 *     ?MonitorNotifyDeviceNodeReady@@YAJPEAXIPEAU_DEVICE_OBJECT@@@Z
 *     DpiPdoDispatchInternalIoctl
 *     DpiPdoDispatchIoctl
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@AEBV0@@Z
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 */

MONITOR_REF_LOCK_ACCESSOR *__fastcall MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
        MONITOR_REF_LOCK_ACCESSOR *this,
        const struct MONITOR_REF_ACCESSOR *a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)a2 + 1);
  *(_QWORD *)this = v4;
  if ( v4 )
  {
    MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)(v4 + 40));
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)((char *)this + 8), a2);
  return this;
}
