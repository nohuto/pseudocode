/*
 * XREFs of ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 */

__int64 __fastcall MONITOR_MGR::_InsertMonitorToList(MONITOR_MGR *this, const struct MONITOR_REF_ACCESSOR *a2)
{
  char *v4; // rdx
  MONITOR_MGR *v5; // r8
  char *v6; // rcx
  __int64 v7; // r9
  char **v8; // rcx
  char *v9; // r8
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2875;
  }
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v11, (__int64)this);
  v4 = (char *)this + 40;
  v5 = (MONITOR_MGR *)*((_QWORD *)this + 5);
  if ( v5 == (MONITOR_MGR *)((char *)this + 40) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (char *)v5 - 152;
    if ( !v5 )
    {
      v6 = 0LL;
    }
  }
  v7 = *((_QWORD *)a2 + 1);
  while ( v6 )
  {
    if ( *(_DWORD *)(v7 + 180) == *((_DWORD *)v6 + 45) )
    {
      WdLogSingleEntry1(2LL, *((unsigned int *)v6 + 45));
      WdLogGlobalForLineNumber = 2890;
      MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v11);
      return 3223192344LL;
    }
    v9 = (char *)*((_QWORD *)v6 + 19);
    if ( v9 == v4 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = v9 - 152;
      if ( !v9 )
      {
        v6 = 0LL;
      }
    }
  }
  v8 = (char **)*((_QWORD *)this + 6);
  if ( *v8 != v4 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v7 + 160) = v8;
  *(_QWORD *)(v7 + 152) = v4;
  *v8 = (char *)(v7 + 152);
  *((_QWORD *)this + 6) = v7 + 152;
  ++*((_DWORD *)this + 8);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v11);
  return 0LL;
}
