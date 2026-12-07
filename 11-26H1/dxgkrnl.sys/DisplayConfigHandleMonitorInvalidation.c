/*
 * XREFs of ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkInvalidateMonitorConnections
 * Callees:
 *     ??0MONITORSCOUNT_CALLBACK_CONTEXT@@QEAA@XZ
 *     ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DisplayConfigHandleMonitorInvalidation(
        __int64 a1,
        struct MONITORSCOUNT_CALLBACK_CONTEXT *a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  struct MONITORSCOUNT_CALLBACK_CONTEXT *v6; // rbx
  struct DXGGLOBAL *Global; // rax
  signed int v8; // eax
  unsigned int v9; // r14d
  struct DXGGLOBAL *v10; // rax
  int v11; // eax
  __int64 result; // rax
  struct DXGGLOBAL *v13; // rax
  unsigned int v14; // edx
  char v15; // r9
  struct DXGGLOBAL *v16; // rax
  int v17; // [rsp+50h] [rbp-9h] BYREF
  char v18; // [rsp+54h] [rbp-5h]
  __int16 v19; // [rsp+55h] [rbp-4h]
  char v20; // [rsp+57h] [rbp-2h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v21; // [rsp+58h] [rbp-1h]
  _BYTE v22[48]; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int8 v23; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (unsigned int)DxgIsRemoteSessionUsingWddmMonitors(a1, (__int64)a2) )
  {
    return 0LL;
  }
  MONITORSCOUNT_CALLBACK_CONTEXT::MONITORSCOUNT_CALLBACK_CONTEXT((MONITORSCOUNT_CALLBACK_CONTEXT *)v22);
  v6 = (struct MONITORSCOUNT_CALLBACK_CONTEXT *)v22;
  if ( a2 )
  {
    v6 = a2;
  }
  if ( a3 )
  {
    *((_BYTE *)a3 + 44) = *((_BYTE *)v6 + 26);
  }
  v17 = 4;
  if ( (a1 & 2) != 0 )
  {
    *((_DWORD *)v6 + 8) |= 4u;
    v18 = 0;
  }
  else
  {
    v18 = 1;
  }
  v21 = a3;
  v19 = 0;
  v20 = 0;
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::IterateAdaptersWithCallback(
         (__int64)Global,
         (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigDestroySimulatedMonitors,
         (__int64)&v17,
         4);
  v9 = v8;
  if ( (a1 & 1) == 0 )
  {
    WdLogSingleEntry2(4LL, a1, v8);
    WdLogGlobalForLineNumber = 2704;
    return v9;
  }
  *(_QWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 0;
  v10 = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::IterateAdaptersWithCallback(
          (__int64)v10,
          (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigCountMonitorsCallback,
          (__int64)v6,
          4);
  v9 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(3LL, v11);
    WdLogGlobalForLineNumber = 2729;
    return v9;
  }
  if ( *(_DWORD *)v6 )
  {
    if ( *(_DWORD *)v6 > 1u )
    {
      if ( *((_DWORD *)v6 + 2) )
      {
        *((_DWORD *)v6 + 8) |= 2u;
      }
      v17 = 5;
      v19 = 0;
      v20 = 0;
      v18 = 0;
      v21 = a3;
      v13 = DXGGLOBAL::GetGlobal();
      return (unsigned int)DXGGLOBAL::IterateAdaptersWithCallback(
                             (__int64)v13,
                             (__int64 (__fastcall *)(_QWORD *, __int64))DisplayConfigDestroySimulatedMonitors,
                             (__int64)&v17,
                             4);
    }
    return v9;
  }
  if ( *((_DWORD *)v6 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2738;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"io_pOptionalEmergencyContext->m_NumEmergencyMonitors == 0",
      2738LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)v6 + 8) |= 1u;
  v14 = *((_DWORD *)v6 + 5);
  if ( v14 != -1 )
  {
    v15 = *((_BYTE *)v6 + 30);
    v23 = 0;
    v9 = DisplayConfigHelperCreateSimulateMonitor((struct _LUID *)((char *)v6 + 12), v14, 5u, v15, &v23, (GUID *)a3);
    if ( (v9 & 0x80000000) == 0 && v23 )
    {
      if ( (a1 & 4) == 0 )
      {
        return v9;
      }
      *((_BYTE *)v6 + 26) = 0;
    }
    else if ( (a1 & 4) == 0 )
    {
      return v9;
    }
    v16 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v16,
      (__int64 (__fastcall *)(_QWORD *, __int64))InvalidateChildRelationsOnAdapterCallback,
      0LL,
      4);
    return v9;
  }
  WdLogSingleEntry1(3LL, a1);
  result = 3223191554LL;
  WdLogGlobalForLineNumber = 2745;
  return result;
}
