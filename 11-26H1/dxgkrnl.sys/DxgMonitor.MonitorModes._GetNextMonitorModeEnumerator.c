/*
 * XREFs of ?_GetNextMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 * Callers:
 *     ?AcquireNextModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@QEBU_D3DKMDT_MONITOR_SOURCE_MODE@@PEAPEBU3@@Z
 * Callees:
 *     ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetNextMonitorModeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *const a2,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a3)
{
  DxgMonitor::MonitorModes *v6; // rax
  const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *v7; // rdx
  DxgMonitor::MonitorModes *v8; // rcx
  DxgMonitor::MonitorModes *v9; // rax
  DxgMonitor::MonitorModes *v10; // r8
  __int64 result; // rax
  char *v12; // r8
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v13; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2191;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2192;
  }
  if ( !a2 )
  {
    goto LABEL_14;
  }
  v6 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 19);
  if ( v6 == (DxgMonitor::MonitorModes *)((char *)this + 152) )
  {
    goto LABEL_14;
  }
  while ( v6 != (DxgMonitor::MonitorModes *)&a2[1] )
  {
    if ( (DxgMonitor::MonitorModes *)((char *)this + 152) == v6 )
    {
      goto LABEL_14;
    }
    v6 = *(DxgMonitor::MonitorModes **)v6;
  }
  v7 = *(const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE **)&a2[1].VideoSignalInfo.TotalSize.cy;
  if ( !v7
    || (v8 = (DxgMonitor::MonitorModes *)((char *)this + 128),
        v9 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 16),
        v9 == (DxgMonitor::MonitorModes *)((char *)this + 128)) )
  {
LABEL_14:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 2208;
  }
  else
  {
    v10 = (const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *)((char *)v7 + 96);
    while ( v9 != v10 )
    {
      if ( v8 == v9 )
      {
        goto LABEL_14;
      }
      v9 = *(DxgMonitor::MonitorModes **)v9;
    }
    v12 = *(char **)v10;
    if ( v12 == (char *)v8 )
    {
      goto LABEL_24;
    }
    v7 = (const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *)(v12 - 96);
    if ( !v12 )
    {
      v7 = 0LL;
    }
    if ( !v7 )
    {
LABEL_24:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7, v12) + 24) = this;
      result = 1075708748LL;
      WdLogGlobalForLineNumber = 2222;
    }
    else
    {
      v13 = 0LL;
      result = DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(this, v7, &v13);
      if ( (int)result >= 0 )
      {
        *a3 = v13;
      }
    }
  }
  return result;
}
