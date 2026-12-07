/*
 * XREFs of ?_IsMonitorInMonitorPendingList@MONITOR_MGR@@QEAA_NPEAVDXGMONITOR@@@Z
 * Callers:
 *     ??1DXGMONITOR@@UEAA@XZ
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 */

char __fastcall MONITOR_MGR::_IsMonitorInMonitorPendingList(MONITOR_MGR *this, struct DXGMONITOR *a2)
{
  MONITOR_MGR *v4; // rax
  MONITOR_MGR *v5; // rdi
  char v6; // bl
  char v8; // [rsp+30h] [rbp+8h] BYREF

  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v8, (__int64)this);
  if ( !a2 || (v4 = (MONITOR_MGR *)*((_QWORD *)this + 7), v4 == (MONITOR_MGR *)((char *)this + 56)) )
  {
LABEL_8:
    v6 = 0;
  }
  else
  {
    v5 = (struct DXGMONITOR *)((char *)a2 + 152);
    while ( v4 != v5 )
    {
      if ( (MONITOR_MGR *)((char *)this + 56) == v4 )
      {
        goto LABEL_8;
      }
      v4 = *(MONITOR_MGR **)v4;
    }
    v6 = 1;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v8);
  return v6;
}
