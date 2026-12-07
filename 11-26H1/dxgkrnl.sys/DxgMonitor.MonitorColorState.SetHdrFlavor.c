/*
 * XREFs of ?SetHdrFlavor@MonitorColorState@DxgMonitor@@QEAAJW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callers:
 *     ?MonitorSetHdrFlavor@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorColorState::SetHdrFlavor(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx

  v3 = (int)a2;
  if ( *((_DWORD *)a1 + 116) == (_DWORD)a2 )
  {
    return 255LL;
  }
  if ( (((_DWORD)a2 - 1) & (unsigned int)a2) != 0 )
  {
    WdLogSingleEntry1(2LL, (int)a2);
    WdLogGlobalForLineNumber = 2054;
    return 3221225485LL;
  }
  if ( (_DWORD)a2 && ((unsigned int)a2 & *((_DWORD *)a1 + 115)) == 0 )
  {
    WdLogSingleEntry1(2LL, (int)a2);
    WdLogGlobalForLineNumber = 2065;
    return 3221225485LL;
  }
  v6 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v6 + 24) = a1;
  *(_QWORD *)(v6 + 32) = v3;
  v7 = *a1;
  *((_DWORD *)a1 + 116) = v3;
  WdLogGlobalForLineNumber = 2061;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7) )
  {
    (*(void (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)a1[1] + 136LL))(
      a1[1],
      4LL,
      L"HdrFlavor",
      (unsigned int)v3);
  }
  DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources((DxgMonitor::MonitorColorState *)a1);
  return 0LL;
}
