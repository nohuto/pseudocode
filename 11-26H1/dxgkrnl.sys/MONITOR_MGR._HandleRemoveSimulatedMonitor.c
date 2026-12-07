/*
 * XREFs of ?_HandleRemoveSimulatedMonitor@MONITOR_MGR@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?MonitorDestroySimulatedMonitor@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_DeleteTargetFromPersistencyRegistry@MONITOR_MGR@@QEBAJI@Z
 *     ?_DestroySimulatedMonitor@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_InsertMonitorToList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?_RemoveMonitorFromList@MONITOR_MGR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_HandleRemoveSimulatedMonitor(MONITOR_MGR *this, unsigned int a2, GUID *a3)
{
  __int64 v3; // rsi
  int MonitorInstance; // ebx
  __int64 v7; // rbx
  int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  _BYTE v15[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]

  v3 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1874;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v15, 0LL);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v3, 0, (struct MONITOR_REF_ACCESSOR *)v15);
  if ( MonitorInstance < 0 )
  {
    if ( v16 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1981;
    }
    if ( MonitorInstance != -1073741275 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1982;
    }
    WdLogSingleEntry2(2LL, v3, (__int64)this);
    WdLogGlobalForLineNumber = 1984;
  }
  else
  {
    v7 = v16;
    if ( !v16 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1891;
    }
    v8 = *(_DWORD *)(v7 + 280);
    if ( v8 == 1 )
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 1900;
      MonitorInstance = -1073741275;
    }
    else
    {
      MONITOR_MGR::_RemoveMonitorFromList(this, (const struct MONITOR_REF_ACCESSOR *)v15);
      v9 = *(_QWORD *)(v7 + 296);
      if ( v9 )
      {
        if ( *(_DWORD *)(v9 + 280) != 1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1924;
        }
        MONITOR_MGR::_InsertMonitorToList(this, (const struct MONITOR_REF_ACCESSOR *)(v7 + 288));
        if ( MONITOR_MGR::_UsingCCDNameForTTM
          || wil::operator!=<wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>>((_QWORD *)(*(_QWORD *)(v7 + 200) + 40LL)) )
        {
          DXGMONITOR::_CreateTtmDevice(*(DXGMONITOR **)(v7 + 296), v10, v11);
        }
      }
      if ( *(_QWORD *)(v7 + 296) )
      {
        v12 = 2LL;
      }
      else
      {
        v8 = *(_DWORD *)(v7 + 280);
        v12 = 3LL;
      }
      MONITOR_MGR::_IssueMonitorEvent((__int64)this + 8, *(_DWORD *)(v7 + 180), 0, v12, v8, a3, 0);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)(v7 + 288));
      if ( *(_DWORD *)(v7 + 280) == 2 )
      {
        MONITOR_MGR::_DeleteTargetFromPersistencyRegistry(this, (unsigned int)v3, v13);
      }
      MonitorInstance = MONITOR_MGR::_DestroySimulatedMonitor(this, (const struct MONITOR_REF_ACCESSOR *)v15);
    }
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v15);
  return (unsigned int)MonitorInstance;
}
