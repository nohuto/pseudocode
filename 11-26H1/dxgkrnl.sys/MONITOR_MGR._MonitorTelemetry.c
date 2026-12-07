/*
 * XREFs of ?_MonitorTelemetry@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??4MONITOR_REF_ACCESSOR@@QEAAAEAV0@AEBV0@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall MONITOR_MGR::_MonitorTelemetry(MONITOR_MGR *this, const GUID *a2)
{
  MONITOR_MGR *v4; // rcx
  char *v5; // rbx
  char *v6; // rdi
  int v7; // eax
  MONITOR_MGR *v8; // rcx
  void *v9; // [rsp+50h] [rbp-19h] BYREF
  char *v10; // [rsp+58h] [rbp-11h]
  void *v11; // [rsp+60h] [rbp-9h] BYREF
  char *v12; // [rsp+68h] [rbp-1h]
  char *v13; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v14[9]; // [rsp+78h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v16; // [rsp+D0h] [rbp+67h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 3) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5461;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"_GetAdapter()->IsCoreResourceSharedOwner()",
      5461LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = retaddr;
  v10 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v9);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v16, (__int64)this);
  v4 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v4 == (MONITOR_MGR *)((char *)this + 40) )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = (char *)v4 - 152;
    if ( !v4 )
    {
      v5 = 0LL;
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
  v10 = v5;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v9);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v16);
  while ( v5 )
  {
    v11 = retaddr;
    v6 = v5;
    v12 = v5;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v11);
    if ( *((_DWORD *)v5 + 70) != 1 && *((_QWORD *)v5 + 37) )
    {
      MONITOR_REF_ACCESSOR::operator=((MONITOR_REF_ACCESSOR *)&v11, (__int64)(v5 + 288));
      v6 = v12;
    }
    v13 = v6;
    if ( v6 )
    {
      MonitorLockableComponentBase<26>::_AcquireLockShare((_ERESOURCE *)(v6 + 40));
    }
    v14[0] = retaddr;
    v7 = 2;
    do
    {
      v14[1] = v6;
      --v7;
    }
    while ( v7 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v14);
    DXGMONITOR::TriggerMonitorTelemetry((__int64)(v6 + 16), 2, a2);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v13);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v16, (__int64)this);
    v8 = (MONITOR_MGR *)*((_QWORD *)v5 + 19);
    if ( v8 == (MONITOR_MGR *)((char *)this + 40) )
    {
      v5 = 0LL;
    }
    else
    {
      v5 = (char *)v8 - 152;
      if ( !v8 )
      {
        v5 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
    v10 = v5;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v9);
    MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v16);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v11);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
}
