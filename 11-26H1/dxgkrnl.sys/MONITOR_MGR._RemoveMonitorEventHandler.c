/*
 * XREFs of ?_RemoveMonitorEventHandler@MONITOR_MGR@@QEAAJPEAUHDXGMONITOREVENT__@@@Z
 * Callers:
 *     ?MonitorUnregisterMonitorEventCallback@@YAJPEAVADAPTER_DISPLAY@@PEAUHDXGMONITOREVENT__@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0NI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

__int64 __fastcall MONITOR_MGR::_RemoveMonitorEventHandler(MONITOR_MGR *this, struct HDXGMONITOREVENT__ ***a2)
{
  MONITOR_MGR *v4; // rax
  struct HDXGMONITOREVENT__ **v5; // rax
  struct HDXGMONITOREVENT__ **v6; // rcx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3688;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,216>::MUTEX_MEMBER_LOCK<MONITOR_MGR,216>((MUTEX_LOCK *)&v8, (__int64)this);
  if ( !a2 || (v4 = (MONITOR_MGR *)*((_QWORD *)this + 9), v4 == (MONITOR_MGR *)((char *)this + 72)) )
  {
LABEL_12:
    WdLogSingleEntry1(2LL, (__int64)a2);
    WdLogGlobalForLineNumber = 3701;
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v8);
    return 3221225485LL;
  }
  else
  {
    while ( v4 != (MONITOR_MGR *)a2 )
    {
      if ( (MONITOR_MGR *)((char *)this + 72) == v4 )
      {
        goto LABEL_12;
      }
      v4 = *(MONITOR_MGR **)v4;
    }
    v5 = *a2;
    if ( (*a2)[1] != (struct HDXGMONITOREVENT__ *)a2 || (v6 = a2[1], *v6 != (struct HDXGMONITOREVENT__ *)a2) )
    {
      __fastfail(3u);
    }
    *v6 = (struct HDXGMONITOREVENT__ *)v5;
    v5[1] = (struct HDXGMONITOREVENT__ *)v6;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v8);
    return 0LL;
  }
}
