/*
 * XREFs of ?DisplayConfigDestroySimulatedMonitors@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?MonitorDestroyAllSameTypeSimulatedMonitor@@YAJPEAXW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DisplayConfigDestroySimulatedMonitors(struct DXGADAPTER *a1, _QWORD *a2)
{
  GUID *v4; // rbp
  char v5; // r8
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  _BYTE v13[144]; // [rsp+50h] [rbp-B8h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2257;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContext != NULL", 2257LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = (GUID *)a2[1];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v13, a1, 0LL);
  v6 = COREADAPTERACCESS::AcquireExclusive((__int64)v13, 1, v5);
  v10 = v6;
  if ( v6 >= 0 )
  {
    v10 = MonitorDestroyAllSameTypeSimulatedMonitor((__int64)a1, *(unsigned int *)a2, v4, *((_BYTE *)a2 + 4) != 0);
  }
  else if ( v6 == -1073741130 )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8, v7, v9);
    v10 = 0;
    v11[3] = a1;
    v11[4] = *((int *)a1 + 104);
    v11[5] = *((unsigned int *)a1 + 103);
    WdLogGlobalForLineNumber = 2278;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
  return v10;
}
