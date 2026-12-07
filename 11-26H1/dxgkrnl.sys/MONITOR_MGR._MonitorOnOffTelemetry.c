/*
 * XREFs of ?_MonitorOnOffTelemetry@MONITOR_MGR@@QEAAXAEBU_GUID@@W4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 * Callers:
 *     ?LogMonitorOnOffTelemetry@@YAJAEBU_GUID@@PEAVDXGADAPTER@@W4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?_AcquireLockExclusive@?$MonitorLockableComponentBase@$0BK@@@QEAAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?LogMonitorObjectOnOffState@DXGMONITOR@@QEAAXAEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

void __fastcall MONITOR_MGR::_MonitorOnOffTelemetry(__int64 a1, const GUID *a2, char a3)
{
  _QWORD **v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // r9
  void *v11; // r14
  __int64 v12; // rdi
  _QWORD *v13; // rax
  _QWORD **v14; // rcx
  void *v15; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]
  void *v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]
  _QWORD v20[4]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  char v22; // [rsp+B0h] [rbp+48h] BYREF

  v15 = retaddr;
  v16 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v15);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v22, a1);
  v6 = (_QWORD **)(a1 + 40);
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 == a1 + 40 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v7 - 152;
    if ( !v7 )
    {
      v8 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
  v16 = v8;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v15);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v22);
  while ( v8 )
  {
    v19 = v8;
    MonitorLockableComponentBase<26>::_AcquireLockExclusive((_ERESOURCE *)(v8 + 40));
    v20[0] = retaddr;
    v9 = 2;
    do
    {
      v20[1] = v8;
      --v9;
    }
    while ( v9 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v20);
    LOBYTE(v10) = a3;
    DXGMONITOR::LogMonitorObjectOnOffState(v8, a2, 0, v10);
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
    v19 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v20);
    if ( v19 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)(v19 + 40));
    }
    v11 = retaddr;
    v12 = 0LL;
    v17 = retaddr;
    v18 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v17);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v22, a1);
    v13 = *v6;
    if ( *v6 != v6 )
    {
      while ( v13 != (_QWORD *)(v8 + 152) )
      {
        if ( v6 == v13 )
        {
          goto LABEL_13;
        }
        v13 = (_QWORD *)*v13;
      }
      v14 = *(_QWORD ***)(v8 + 152);
      if ( v14 != v6 )
      {
        v12 = (__int64)(v14 - 19);
        if ( !v14 )
        {
          v12 = 0LL;
        }
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v17);
      v18 = v12;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v17);
      v11 = v17;
    }
LABEL_13:
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v22);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
    v8 = v12;
    v18 = 0LL;
    v16 = v12;
    v15 = v11;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v17);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v15);
}
