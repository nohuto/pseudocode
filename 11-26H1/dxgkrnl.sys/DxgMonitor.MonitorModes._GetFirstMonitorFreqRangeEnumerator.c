/*
 * XREFs of ?_GetFirstMonitorFreqRangeEnumerator@MonitorModes@DxgMonitor@@QEAAJPEAPEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callers:
 *     ?AcquireFirstFrequencyRangeInfo@DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetFirstMonitorFreqRangeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **a2)
{
  __int64 result; // rax
  DxgMonitor::MonitorModes *v5; // rcx
  _OWORD *v6; // rdi
  char *v7; // rax
  char *v8; // rcx
  __int128 v9; // xmm0
  DxgMonitor::MonitorModes **v10; // rdx
  DxgMonitor::MonitorModes *v11; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2648;
  }
  if ( !*((_DWORD *)this + 42) )
  {
    WdLogSingleEntry1(7LL, (__int64)this);
    result = 1075708747LL;
    WdLogGlobalForLineNumber = 2656;
    return result;
  }
  v5 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 22);
  if ( v5 == (DxgMonitor::MonitorModes *)((char *)this + 176) )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = (_OWORD *)((char *)v5 - 48);
    if ( !v5 )
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      goto LABEL_11;
    }
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 2663;
LABEL_11:
  v7 = (char *)operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v8 = v7;
  if ( v7 )
  {
    *(_OWORD *)v7 = *v6;
    *((_OWORD *)v7 + 1) = v6[1];
    v9 = v6[2];
    *((_QWORD *)v7 + 8) = v6;
    *((_OWORD *)v7 + 2) = v9;
    v10 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 25);
    if ( *v10 != (DxgMonitor::MonitorModes *)((char *)this + 192) )
    {
      __fastfail(3u);
    }
    v11 = (DxgMonitor::MonitorModes *)(v7 + 48);
    *((_QWORD *)v8 + 7) = v10;
    *(_QWORD *)v11 = (char *)this + 192;
    *v10 = v11;
    *((_QWORD *)this + 25) = v11;
    result = 0LL;
    *a2 = (const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)v8;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2673;
  }
  return result;
}
