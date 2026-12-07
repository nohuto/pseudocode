/*
 * XREFs of ?_HandleCreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_CreateBootPersistentMonitors@MONITOR_MGR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?_AddTargetIntoPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_DestroyTtmDevice@DXGMONITOR@@QEAAXXZ
 *     ?_GetEmergencySimulatedMonitor@MONITOR_MGR@@QEAAJAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_MigrateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_SetAttachedPhysicalMonitor@DXGMONITOR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_HandleCreateSimulatedMonitor(
        MONITOR_MGR *a1,
        unsigned int a2,
        int a3,
        const struct MONITOR_REF_ACCESSOR *a4,
        MONITOR_REF_ACCESSOR *a5,
        GUID *a6)
{
  __int64 v10; // rsi
  int MonitorInstance; // edi
  DXGMONITOR *v12; // rdi
  int SimulatedMonitor; // r14d
  int EmergencySimulatedMonitor; // eax
  struct MONITOR_REF_ACCESSOR *v15; // r9
  DXGMONITOR *v16; // rdi
  DXGMONITOR *v17; // r13
  char v18; // dl
  char v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  void *v25; // [rsp+40h] [rbp-38h] BYREF
  DXGMONITOR *v26; // [rsp+48h] [rbp-30h]
  void *v27; // [rsp+50h] [rbp-28h] BYREF
  DXGMONITOR *v28; // [rsp+58h] [rbp-20h]
  void *v29; // [rsp+60h] [rbp-18h] BYREF
  __int64 v30; // [rsp+68h] [rbp-10h]
  void *retaddr; // [rsp+B8h] [rbp+40h]

  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1664;
  }
  if ( a3 == 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1665;
  }
  v29 = retaddr;
  v10 = 0LL;
  v30 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v29);
  v25 = retaddr;
  v26 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v25);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(a1, a2, 0, (struct MONITOR_REF_ACCESSOR *)&v25);
  if ( MonitorInstance < 0 )
  {
    if ( v26 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1721;
    }
    if ( MonitorInstance != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1722;
    }
    EmergencySimulatedMonitor = MONITOR_MGR::_GetEmergencySimulatedMonitor(a1, (struct MONITOR_REF_ACCESSOR *)&v29);
    if ( EmergencySimulatedMonitor < 0 )
    {
      if ( EmergencySimulatedMonitor != -1073741275 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1736;
      }
      v10 = v30;
      if ( v30 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1737;
      }
    }
    else
    {
      v10 = v30;
      if ( !v30 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1732;
      }
    }
  }
  else
  {
    v12 = v26;
    if ( !v26 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1679;
    }
    if ( a3 == 5 )
    {
      SimulatedMonitor = -1071774323;
      goto LABEL_47;
    }
    if ( *((_DWORD *)v12 + 70) != 1 )
    {
      SimulatedMonitor = MONITOR_MGR::_MigrateSimulatedMonitor(a1, a2, a3, a4, (DXGMONITOR **)a5);
      if ( SimulatedMonitor >= 0 )
      {
        if ( !*((_QWORD *)a5 + 1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1698;
        }
        MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, a2, 0, 3LL, a3, a6, 0);
      }
      goto LABEL_47;
    }
    MONITOR_MGR::_RemoveMonitorFromList(a1, (const struct MONITOR_REF_ACCESSOR *)&v25);
  }
  v27 = retaddr;
  v28 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v27);
  v15 = (struct MONITOR_REF_ACCESSOR *)&v25;
  if ( *((_QWORD *)a4 + 1) )
  {
    v15 = a4;
  }
  SimulatedMonitor = MONITOR_MGR::_CreateSimulatedMonitor((__int64)a1, a2, a3, v15, (MONITOR_REF_ACCESSOR *)&v27, a6);
  if ( SimulatedMonitor >= 0 )
  {
    v16 = v28;
    if ( !v28 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1756;
    }
    v17 = v26;
    if ( v26 )
    {
      if ( *((_DWORD *)v26 + 70) != 1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1760;
      }
      v18 = *((_BYTE *)v16 + 176) ^ (*((_BYTE *)v17 + 176) ^ *((_BYTE *)v16 + 176)) & 2;
      *((_BYTE *)v16 + 176) = v18;
      v19 = v18 ^ (*((_BYTE *)v17 + 176) ^ v18) & 4;
      *((_BYTE *)v16 + 176) = v19;
      *((_BYTE *)v16 + 176) = v19 ^ (*((_BYTE *)v17 + 176) ^ v19) & 0x20;
      DXGMONITOR::_SetAttachedPhysicalMonitor(v16, (const struct MONITOR_REF_ACCESSOR *)&v25);
      DXGMONITOR::_DestroyTtmDevice((char **)v17);
    }
    if ( v10 )
    {
      MONITOR_MGR::_RemoveMonitorFromList(a1, (const struct MONITOR_REF_ACCESSOR *)&v29);
    }
    MONITOR_MGR::_InsertMonitorToList(a1, (const struct MONITOR_REF_ACCESSOR *)&v27);
    if ( a3 == 2 )
    {
      SimulatedMonitor = MONITOR_MGR::_AddTargetIntoPersistencyRegistry(a1, a2, v20);
    }
    if ( *((_QWORD *)v16 + 37) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)v16 + 30) + 16LL) != 0 ? 4LL : 1LL;
    }
    else
    {
      v21 = 3LL;
    }
    MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, *((_DWORD *)v16 + 45), 0, v21, *((_DWORD *)v16 + 70), a6, 0);
    if ( v10 )
    {
      MONITOR_MGR::_IssueMonitorEvent((__int64)a1 + 8, *(_DWORD *)(v10 + 180), 0, 2LL, *(_DWORD *)(v10 + 280), a6, 0);
      MONITOR_MGR::_DestroySimulatedMonitor(a1, (const struct MONITOR_REF_ACCESSOR *)&v29);
    }
    DXGMONITOR::_CreateTtmDevice(v16, v22, v23);
    MONITOR_REF_ACCESSOR::Release(a5);
    *(_QWORD *)a5 = v27;
    *((_QWORD *)a5 + 1) = v16;
    v28 = 0LL;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v27);
LABEL_47:
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v25);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v29);
  return (unsigned int)SimulatedMonitor;
}
