/*
 * XREFs of ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall MonitorSetSDRWhiteLevelOverride(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rbx
  __int64 v6; // rax
  unsigned int v7; // ebx
  DxgMonitor::MonitorColorState *v8; // rbx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a3;
  v4 = (unsigned int)a2;
  v6 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  WdLogGlobalForLineNumber = 6347;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return -1073741811LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v16, a1, v4, 0);
  if ( !v16[0] )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6359;
LABEL_11:
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v16);
    return v7;
  }
  v8 = *(DxgMonitor::MonitorColorState **)(v16[0] + 224LL);
  if ( !DxgMonitor::MonitorColorState::EdidSupportsHDR(v8)
    && ((*(_BYTE *)(v9 + 177) & 0x20) == 0 || DXGMONITOR::HasDescriptor((DXGMONITOR *)(v9 + 16))) )
  {
    v7 = -1073741637;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 6365;
    goto LABEL_11;
  }
  v10 = DxgMonitor::MonitorColorState::SetSDRWhiteLevel(v8, 1000 * v3 / 0x50u, 0);
  v7 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 6367;
    goto LABEL_11;
  }
  TriggerSDRWhiteLevelChangedWnf(v12, v11, v13, v14);
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v16);
  return 0LL;
}
