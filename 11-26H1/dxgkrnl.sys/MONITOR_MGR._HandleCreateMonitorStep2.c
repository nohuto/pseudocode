/*
 * XREFs of ?_HandleCreateMonitorStep2@MONITOR_MGR@@QEAAJIAEBVMONITOR_REF_ACCESSOR@@0PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_FlushPendingCreation@MONITOR_MGR@@QEAAXAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_HandleCreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEPEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_CleanUpFromSimulatedMonitor@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DestroyPhysicalMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_LeaveMonitorPendingState@MONITOR_MGR@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_HandleCreateMonitorStep2(
        MONITOR_MGR *this,
        int a2,
        const struct MONITOR_REF_ACCESSOR *a3,
        const struct MONITOR_REF_ACCESSOR *a4,
        GUID *a5)
{
  __int64 v9; // rax
  bool v10; // r12
  int v11; // ecx
  __int64 v12; // rdx
  char *v13; // rbp
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // edx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  DXGMONITOR *v22; // rcx
  _BYTE v24[8]; // [rsp+40h] [rbp-48h] BYREF
  DXGMONITOR *v25; // [rsp+48h] [rbp-40h]

  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1136;
  }
  v9 = *((_QWORD *)a3 + 1);
  v10 = 0;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 280);
    if ( *(_DWORD *)(v9 + 180) == a2 )
    {
      v10 = v11 == 5;
    }
    else if ( v11 != 5 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1149;
    }
  }
  v12 = *((_QWORD *)a4 + 1);
  if ( v12 )
  {
    v14 = *((_QWORD *)a3 + 1);
    v15 = 1LL;
    if ( v14 )
    {
      if ( *(_DWORD *)(v14 + 180) == a2 )
      {
        v15 = 3LL;
      }
    }
    else if ( *(_DWORD *)(*(_QWORD *)(v12 + 240) + 16LL) )
    {
      v15 = 4LL;
    }
    v13 = (char *)this + 8;
    MONITOR_MGR::_IssueMonitorEvent((__int64)this + 8, *(_DWORD *)(v12 + 180), 0, v15, *(_DWORD *)(v12 + 280), a5, 0);
    v16 = *((_QWORD *)a4 + 1);
    if ( *(_BYTE *)(v16 + 360) )
    {
      *(_BYTE *)(v16 + 360) = 0;
      MONITOR_MGR::_LeaveMonitorPendingState(this);
    }
  }
  else
  {
    v13 = (char *)this + 8;
  }
  v17 = *((_QWORD *)a3 + 1);
  if ( v17 )
  {
    v18 = *(_DWORD *)(v17 + 180);
    if ( v18 != a2 )
    {
      MONITOR_MGR::_IssueMonitorEvent((__int64)v13, v18, 0, 2LL, *(_DWORD *)(v17 + 280), a5, 0);
    }
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 280LL) == 1 )
    {
      v19 = MONITOR_MGR::_DestroyPhysicalMonitor(this, a3, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a5);
    }
    else
    {
      v19 = MONITOR_MGR::_DestroySimulatedMonitor(this, a3);
    }
    if ( v19 < 0 )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)a3 + 1), v19);
      WdLogGlobalForLineNumber = 1261;
    }
  }
  if ( *((_QWORD *)a4 + 1) )
  {
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v24, 0LL);
    if ( (int)MONITOR_MGR::_GetMonitorInstance(
                this,
                *(_DWORD *)(*((_QWORD *)a4 + 1) + 180LL),
                0,
                (struct MONITOR_REF_ACCESSOR *)v24) >= 0 )
    {
      v22 = (DXGMONITOR *)*((_QWORD *)a4 + 1);
      if ( v25 == v22 && MONITOR_MGR::_UsingCCDNameForTTM )
      {
        DXGMONITOR::_CreateTtmDevice(v22, v20, v21);
      }
    }
    if ( v10 && (*(_BYTE *)(*((_QWORD *)a4 + 1) + 176LL) & 2) != 0 )
    {
      MONITOR_MGR::_CleanUpFromSimulatedMonitor(this, a5);
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v24);
  }
  return 0LL;
}
