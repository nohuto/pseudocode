/*
 * XREFs of ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?_AcquireFirstModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_AcquirePreferredModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_GetNextMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 *     ?CreateNewModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *a2,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a3)
{
  _OWORD *v6; // rax
  _OWORD *v7; // rdx
  __int64 result; // rax
  int v9; // ecx
  __int16 v10; // ax
  DxgMonitor::MonitorModes **v11; // rcx

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2111;
  }
  v6 = operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    if ( a2 )
    {
      *v6 = *(_OWORD *)a2;
      v6[1] = *((_OWORD *)a2 + 1);
      v6[2] = *((_OWORD *)a2 + 2);
      v6[3] = *((_OWORD *)a2 + 3);
      v6[4] = *((_OWORD *)a2 + 4);
      v6[5] = *((_OWORD *)a2 + 5);
    }
    else
    {
      v9 = *((_DWORD *)this + 31);
      *((_DWORD *)this + 31) = v9 + 1;
      *((_QWORD *)v6 + 6) = 0xFFFFFFFFLL;
      v10 = *((_DWORD *)v6 + 14) & 0xFE08;
      *(_DWORD *)v7 = v9;
      *((_DWORD *)v7 + 22) = 0;
      *((_DWORD *)v7 + 2) = 0;
      *((_DWORD *)v7 + 14) = v10 & 0x1F7 | 8;
      *(_QWORD *)((char *)v7 + 12) = -1LL;
      *(_QWORD *)((char *)v7 + 20) = -1LL;
      *(_QWORD *)((char *)v7 + 28) = -1LL;
    }
    *((_QWORD *)v7 + 14) = a2;
    v11 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 20);
    if ( *v11 != (DxgMonitor::MonitorModes *)((char *)this + 152) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v7 + 13) = v11;
    *((_QWORD *)v7 + 12) = (char *)this + 152;
    *v11 = (DxgMonitor::MonitorModes *)(v7 + 6);
    *((_QWORD *)this + 20) = v7 + 6;
    result = 0LL;
    *a3 = (struct _D3DKMDT_MONITOR_SOURCE_MODE *)v7;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2121;
  }
  return result;
}
