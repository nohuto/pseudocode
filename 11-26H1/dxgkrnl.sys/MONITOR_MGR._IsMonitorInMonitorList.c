/*
 * XREFs of ?_IsMonitorInMonitorList@MONITOR_MGR@@QEAAEAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 */

char __fastcall MONITOR_MGR::_IsMonitorInMonitorList(MONITOR_MGR *this, const struct MONITOR_REF_ACCESSOR *a2)
{
  __int64 v4; // rdx
  MONITOR_MGR *v5; // rax
  MONITOR_MGR *v6; // rdx
  char v7; // bl
  char v9; // [rsp+30h] [rbp+8h] BYREF

  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9, (__int64)this);
  v4 = *((_QWORD *)a2 + 1);
  if ( !v4 || (v5 = (MONITOR_MGR *)*((_QWORD *)this + 5), v5 == (MONITOR_MGR *)((char *)this + 40)) )
  {
LABEL_8:
    v7 = 0;
  }
  else
  {
    v6 = (MONITOR_MGR *)(v4 + 152);
    while ( v5 != v6 )
    {
      if ( (MONITOR_MGR *)((char *)this + 40) == v5 )
      {
        goto LABEL_8;
      }
      v5 = *(MONITOR_MGR **)v5;
    }
    v7 = 1;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v9);
  return v7;
}
