/*
 * XREFs of ?_HasParkedUsb4PoFxRefs@MONITOR_MGR@@QEBA_NXZ
 * Callers:
 *     ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 */

bool __fastcall MONITOR_MGR::_HasParkedUsb4PoFxRefs(MONITOR_MGR *this)
{
  MONITOR_MGR *v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v3, (MONITOR_MGR *)((char *)this + 112));
  LOBYTE(v1) = *((_QWORD *)v1 + 13) != 0LL;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v3);
  return (char)v1;
}
