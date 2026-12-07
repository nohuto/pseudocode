/*
 * XREFs of ?DisplayConfigHelperCreateSimulateMonitor@@YAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@EPEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DisplayConfigHandleMonitorInvalidation@@YAJ_KPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?HandleRapidHPDAction@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall DisplayConfigHelperCreateSimulateMonitor(
        struct _LUID *a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned __int8 *a5,
        GUID *a6)
{
  __int64 v8; // rsi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 result; // rax
  int v18; // r8d
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int IsTargetInClientVidPnTopology; // edi
  _QWORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // [rsp+20h] [rbp-108h]
  __int64 v31; // [rsp+30h] [rbp-F8h]
  bool v32; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v33; // [rsp+48h] [rbp-E0h] BYREF
  _BYTE v34[144]; // [rsp+50h] [rbp-D8h] BYREF

  v8 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v33);
  v15 = (__int64)v11;
  if ( v11 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, v11, 0LL);
    v19 = COREADAPTERACCESS::AcquireExclusive((__int64)v34, v18 + 2, v18);
    IsTargetInClientVidPnTopology = v19;
    if ( v19 >= 0 )
    {
      if ( a5 )
      {
        IsTargetInClientVidPnTopology = DmmIsTargetInClientVidPnTopology((_QWORD *)v15, v8, a5);
        if ( IsTargetInClientVidPnTopology < 0 )
        {
          v29 = (_QWORD *)WdLogNewEntry5_WdTrace(v27, v26, v28);
          IsTargetInClientVidPnTopology = 0;
          v29[3] = v8;
          v29[4] = v15;
          v29[5] = *(int *)(v15 + 416);
          v29[6] = *(unsigned int *)(v15 + 412);
          WdLogGlobalForLineNumber = 2226;
        }
      }
      v32 = 0;
      if ( a4 || (int)DmmIsTargetForceable(v15, v8, &v32, a3) >= 0 && v32 )
      {
        IsTargetInClientVidPnTopology = MonitorCreateSimulatedMonitor(v15, (unsigned int)v8, a3, v23, v30, a4, v31, a6);
      }
    }
    else
    {
      if ( v19 == -1073741130 )
      {
        v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v21, v20, v22);
        v25[3] = v15;
        v25[4] = *(int *)(v15 + 416);
        v25[5] = *(unsigned int *)(v15 + 412);
        WdLogGlobalForLineNumber = 2210;
      }
      IsTargetInClientVidPnTopology = 0;
    }
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v15);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    return (unsigned int)IsTargetInClientVidPnTopology;
  }
  else
  {
    v16 = WdLogNewEntry5_WdTrace(v13, v12, v14);
    *(_QWORD *)(v16 + 24) = a1->HighPart;
    *(_QWORD *)(v16 + 32) = a1->LowPart;
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 2196;
  }
  return result;
}
