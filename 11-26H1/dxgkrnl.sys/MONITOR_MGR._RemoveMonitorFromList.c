/*
 * XREFs of ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemovePhysicalMonitor@MONITOR_MGR@@QEAAJIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 */

__int64 __fastcall MONITOR_MGR::_RemoveMonitorFromList(MONITOR_MGR *this, const struct MONITOR_REF_ACCESSOR *a2)
{
  __int64 v4; // rdx
  MONITOR_MGR *v5; // rax
  MONITOR_MGR *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2932;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v12, (__int64)this);
  v4 = *((_QWORD *)a2 + 1);
  if ( !v4 || (v5 = (MONITOR_MGR *)*((_QWORD *)this + 5), v5 == (MONITOR_MGR *)((char *)this + 40)) )
  {
LABEL_11:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2941;
  }
  else
  {
    v6 = (MONITOR_MGR *)(v4 + 152);
    while ( v5 != v6 )
    {
      if ( (MONITOR_MGR *)((char *)this + 40) == v5 )
      {
        goto LABEL_11;
      }
      v5 = *(MONITOR_MGR **)v5;
    }
  }
  v7 = *((_QWORD *)a2 + 1);
  v8 = v7 + 152;
  v9 = *(_QWORD *)(v7 + 152);
  if ( *(_QWORD *)(v9 + 8) != v7 + 152 || (v10 = *(_QWORD **)(v7 + 160), *v10 != v8) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  --*((_DWORD *)this + 8);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v12);
  return 0LL;
}
