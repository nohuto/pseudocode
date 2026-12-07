/*
 * XREFs of ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJAEBU_LUID@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?HandleMonitorDepartureCase@@YAJQEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?UpdateEmergencyMonitorContext@MONITORSCOUNT_CALLBACK_CONTEXT@@QEAAJPEAVDXGADAPTER@@IW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext(
        __int64 a1,
        struct _LUID *a2,
        unsigned int a3)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 result; // rax
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // r9d
  _QWORD *v19; // rax
  unsigned __int64 v20; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v21[144]; // [rsp+30h] [rbp-B8h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v7 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a2, &v20);
  v11 = (__int64)v7;
  if ( !v7 )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
    v12[3] = 0LL;
    v12[4] = a2->HighPart;
    v12[5] = a2->LowPart;
    result = 3223191554LL;
    WdLogGlobalForLineNumber = 2352;
    return result;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, v7, 0LL);
  v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v21, 0LL);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
  if ( v14 >= 0 )
  {
    MONITORSCOUNT_CALLBACK_CONTEXT::UpdateEmergencyMonitorContext(a1, v11, a3, v18);
    goto LABEL_7;
  }
  if ( v14 == -1073741130 )
  {
    v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15, v17);
    v19[3] = v11;
    v19[4] = *(int *)(v11 + 416);
    v19[5] = *(unsigned int *)(v11 + 412);
    WdLogGlobalForLineNumber = 2368;
LABEL_7:
    v14 = 0;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
  return (unsigned int)v14;
}
