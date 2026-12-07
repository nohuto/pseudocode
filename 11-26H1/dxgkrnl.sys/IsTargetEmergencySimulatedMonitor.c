/*
 * XREFs of ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 * Callers:
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 * Callees:
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall IsTargetEmergencySimulatedMonitor(_QWORD *a1, __int64 a2, bool *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // r14
  MONITOR_MGR *v8; // rsi
  int MonitorInstance; // eax
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  struct DXGMONITOR *v12; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  void *v17; // r8
  int v19; // ebx
  bool v20; // al
  struct DXGMONITOR *v21[2]; // [rsp+20h] [rbp-10h] BYREF
  struct DXGMONITOR *retaddr; // [rsp+68h] [rbp+38h]

  v4 = (unsigned int)a2;
  *a3 = 0;
  v6 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v7 = (unsigned int)v4;
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  WdLogGlobalForLineNumber = 2472;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a1[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2493;
  }
  v8 = *(MONITOR_MGR **)(a1[404] + 112LL);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2503;
    return (unsigned int)-1073741811;
  }
  *(__m128i *)v21 = _mm_load_si128((const __m128i *)&_xmm);
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v21);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v8, v4, 0, (struct MONITOR_REF_ACCESSOR *)v21);
  v10 = -1073741275;
  v11 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v7, (__int64)v8);
    WdLogGlobalForLineNumber = 2518;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
  }
  else if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v7, (__int64)v8);
    WdLogGlobalForLineNumber = 2525;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
    return v11;
  }
  else
  {
    v12 = v21[1];
    if ( !v21[1] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2530;
    }
    v21[1] = 0LL;
    MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v12);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14, v16) + 24) = MonitorHandle;
    WdLogGlobalForLineNumber = 2646;
    if ( MonitorHandle )
    {
      v21[0] = retaddr;
      v21[1] = 0LL;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v21);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      v21[1] = MonitorHandle;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v21);
      v19 = *((_DWORD *)MonitorHandle + 70);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      v20 = v19 == 5;
      v10 = 0;
      *a3 = v20;
    }
    else
    {
      v10 = -1073741811;
    }
    MonitorReleaseMonitorHandle(a1, MonitorHandle, v17);
  }
  return v10;
}
