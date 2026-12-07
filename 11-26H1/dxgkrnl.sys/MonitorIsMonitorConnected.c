/*
 * XREFs of ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 * Callers:
 *     ?IsMonitorConnected@DXGDMM_INTERFACE_V1_IMPL@@YAJQEAXIPEAE@Z
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     _lambda_e00235a175486d97d5bf408a89135e2a_::operator()
 *     DxgkIsMonitorConnected
 * Callees:
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorConnected(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 v5; // rsi
  char v6; // bp
  __int64 v8; // rax
  MONITOR_MGR *v9; // r10
  int MonitorInstance; // eax
  unsigned int v11; // edi
  void *v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (unsigned int)a2;
  v6 = a3;
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a1;
  WdLogGlobalForLineNumber = 2175;
  if ( !a1 || !a4 || (_DWORD)v5 == -1 )
  {
    return 3221225485LL;
  }
  *a4 = 0;
  if ( !a1[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2197;
  }
  if ( !*(_QWORD *)(a1[404] + 112LL) )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2207;
    return 3221225485LL;
  }
  v13 = retaddr;
  v14 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v13);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v9, v5, v6, (struct MONITOR_REF_ACCESSOR *)&v13);
  v11 = MonitorInstance;
  if ( MonitorInstance == -1073741275 )
  {
    if ( v14 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2221;
    }
    *a4 = 0;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v13);
    return 0LL;
  }
  else
  {
    if ( MonitorInstance >= 0 )
    {
      if ( !v14 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2228;
      }
      *a4 = 1;
      v11 = 0;
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v13);
    return v11;
  }
}
