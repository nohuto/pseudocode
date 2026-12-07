/*
 * XREFs of ?_GetFirstMonitorDescriptorEnumerator@MonitorDescriptorState@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callers:
 *     ?AcquireFirstDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_D3DKMDT_MONITOR_DESCRIPTOR@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::_GetFirstMonitorDescriptorEnumerator(
        DxgMonitor::MonitorDescriptorState *this,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR **a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _OWORD *v10; // rax
  DxgMonitor::MonitorDescriptorState **v11; // rcx
  __int64 result; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-18h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1760;
  }
  v4 = *((_QWORD *)this + 20);
  if ( !v4 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    WdLogGlobalForLineNumber = 1764;
    goto LABEL_13;
  }
  v5 = *((_QWORD *)this + 20);
  v13 = 0LL;
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v6 + 32LL))(v6, 0LL, &v13) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7, v9) + 24) = this;
    WdLogGlobalForLineNumber = 1788;
LABEL_13:
    *a2 = 0LL;
    return 0LL;
  }
  v10 = operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( !v10 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 1802;
    return result;
  }
  *v10 = 0LL;
  v10[1] = 0LL;
  v10[2] = 0LL;
  *v10 = v13;
  *((_QWORD *)v10 + 2) = v14;
  *((_DWORD *)v10 + 6) = DWORD2(v14);
  v11 = (DxgMonitor::MonitorDescriptorState **)*((_QWORD *)this + 22);
  if ( *v11 != (DxgMonitor::MonitorDescriptorState *)((char *)this + 168) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)v10 + 5) = v11;
  *((_QWORD *)v10 + 4) = (char *)this + 168;
  *v11 = (DxgMonitor::MonitorDescriptorState *)(v10 + 2);
  *((_QWORD *)this + 22) = v10 + 2;
  *a2 = (const struct _D3DKMDT_MONITOR_DESCRIPTOR *)v10;
  return 0LL;
}
