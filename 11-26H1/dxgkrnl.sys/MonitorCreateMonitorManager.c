/*
 * XREFs of ?MonitorCreateMonitorManager@@YAJPEAVADAPTER_DISPLAY@@PEAX@Z
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 *     ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 */

__int64 __fastcall MonitorCreateMonitorManager(struct ADAPTER_DISPLAY *a1, MONITOR_MGR **a2, __int64 a3)
{
  MONITOR_MGR *v5; // rax
  USB4_POWERON_WORK_QUEUE **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  MONITOR_MGR *v9; // rbx
  __int64 result; // rax
  unsigned int v11; // esi

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a1;
  WdLogGlobalForLineNumber = 263;
  if ( !a1 || !a2 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, (__int64)a2);
    WdLogGlobalForLineNumber = 275;
    return 3221225485LL;
  }
  *a2 = 0LL;
  v5 = (MONITOR_MGR *)operator new(0x2F8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( !v5 || (v6 = (USB4_POWERON_WORK_QUEUE **)MONITOR_MGR::MONITOR_MGR(v5, a1), (v9 = (MONITOR_MGR *)v6) == 0LL) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)a1 + 2));
    WdLogGlobalForLineNumber = 295;
    return 3221225485LL;
  }
  result = MONITOR_MGR::_InitializeMonitorManager(v6, v7, v8);
  v11 = result;
  if ( (int)result >= 0 )
  {
    *a2 = v9;
  }
  else
  {
    MONITOR_MGR::`vector deleting destructor'(v9, 1);
    return v11;
  }
  return result;
}
