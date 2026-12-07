/*
 * XREFs of ?_InsertMonitorToPendingList@MONITOR_MGR@@QEAAXPEAVDXGMONITOR@@@Z
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 */

void __fastcall MONITOR_MGR::_InsertMonitorToPendingList(MONITOR_MGR *this, struct DXGMONITOR *a2)
{
  MONITOR_MGR **v4; // rcx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v5, (__int64)this);
  v4 = (MONITOR_MGR **)*((_QWORD *)this + 8);
  if ( *v4 != (MONITOR_MGR *)((char *)this + 56) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)a2 + 20) = v4;
  *((_QWORD *)a2 + 19) = (char *)this + 56;
  *v4 = (struct DXGMONITOR *)((char *)a2 + 152);
  *((_QWORD *)this + 8) = (char *)a2 + 152;
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v5);
}
