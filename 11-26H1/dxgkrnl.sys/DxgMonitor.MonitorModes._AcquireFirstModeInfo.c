/*
 * XREFs of ?_AcquireFirstModeInfo@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?AcquireFirstModeInfo@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ?_CreateMonitorModeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEBUDMMMONITORSOURCEMODE@12@PEAPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_AcquireFirstModeInfo(
        DxgMonitor::MonitorModes *this,
        struct _D3DKMDT_MONITOR_SOURCE_MODE **a2,
        __int64 a3)
{
  __int64 result; // rax
  _QWORD *v6; // rbx
  DxgMonitor::MonitorModes *v7; // rdx
  char *v8; // rcx
  _QWORD *v9; // rcx
  const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *v10; // rdx
  int v11; // edi
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v12; // rbx
  struct _D3DKMDT_MONITOR_SOURCE_MODE *v13; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 30) )
  {
    v6 = (_QWORD *)((char *)this + 128);
    v13 = 0LL;
    v7 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 16);
    if ( v7 == (DxgMonitor::MonitorModes *)((char *)this + 128) )
    {
      goto LABEL_7;
    }
    v8 = (char *)v7 - 96;
    if ( !v7 )
    {
      v8 = 0LL;
    }
    if ( !v8 )
    {
LABEL_7:
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2419;
    }
    v9 = (_QWORD *)*v6;
    if ( (_QWORD *)*v6 == v6 )
    {
      v10 = 0LL;
    }
    else
    {
      v10 = (const struct DxgMonitor::MonitorModes::DMMMONITORSOURCEMODE *)(v9 - 12);
      if ( !v9 )
      {
        v10 = 0LL;
      }
    }
    v11 = DxgMonitor::MonitorModes::_CreateMonitorModeEnumerator(this, v10, &v13);
    if ( v11 >= 0 )
    {
      v12 = v13;
      if ( !v13 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2424;
      }
      *a2 = v12;
    }
    return (unsigned int)v11;
  }
  else
  {
    WdLogNewEntry5_WdTrace(this, a2, a3);
    result = 1075708747LL;
    WdLogGlobalForLineNumber = 2407;
  }
  return result;
}
