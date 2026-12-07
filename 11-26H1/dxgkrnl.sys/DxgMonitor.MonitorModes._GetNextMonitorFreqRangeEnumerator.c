/*
 * XREFs of ?_GetNextMonitorFreqRangeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 * Callers:
 *     ?AcquireNextFrequencyRangeInfo@DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@QEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetNextMonitorFreqRangeEnumerator(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *const a2,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **a3)
{
  DxgMonitor::MonitorModes *v6; // rsi
  DxgMonitor::MonitorModes *v7; // rax
  __int64 v8; // rdx
  DxgMonitor::MonitorModes *v9; // rcx
  DxgMonitor::MonitorModes *v10; // rax
  DxgMonitor::MonitorModes *v11; // rdx
  char *v12; // rdx
  char *v13; // rdi
  char *v14; // rax
  char *v15; // rcx
  __int64 result; // rax
  __int128 v17; // xmm0
  char **v18; // rdx
  char *v19; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2727;
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2728;
  }
  if ( !a2 )
  {
    goto LABEL_26;
  }
  v6 = (DxgMonitor::MonitorModes *)((char *)this + 192);
  v7 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 24);
  if ( v7 == (DxgMonitor::MonitorModes *)((char *)this + 192) )
  {
    goto LABEL_26;
  }
  while ( v7 != (DxgMonitor::MonitorModes *)&a2[1] )
  {
    if ( v6 == v7 )
    {
      goto LABEL_26;
    }
    v7 = *(DxgMonitor::MonitorModes **)v7;
  }
  v8 = *(_QWORD *)&a2[1].RangeLimits.MaxVSyncFreq.Denominator;
  if ( !v8
    || (v9 = (DxgMonitor::MonitorModes *)((char *)this + 176),
        v10 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 22),
        v10 == (DxgMonitor::MonitorModes *)((char *)this + 176)) )
  {
LABEL_26:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 2745;
  }
  else
  {
    v11 = (DxgMonitor::MonitorModes *)(v8 + 48);
    while ( v10 != v11 )
    {
      if ( v9 == v10 )
      {
        goto LABEL_26;
      }
      v10 = *(DxgMonitor::MonitorModes **)v10;
    }
    v12 = *(char **)v11;
    if ( v12 == (char *)v9 )
    {
      goto LABEL_25;
    }
    v13 = v12 - 48;
    if ( !v12 )
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
LABEL_25:
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v12, a3) + 24) = this;
      result = 1075708748LL;
      WdLogGlobalForLineNumber = 2759;
    }
    else
    {
      v14 = (char *)operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v15 = v14;
      if ( v14 )
      {
        *(_OWORD *)v14 = *(_OWORD *)v13;
        *((_OWORD *)v14 + 1) = *((_OWORD *)v13 + 1);
        v17 = *((_OWORD *)v13 + 2);
        *((_QWORD *)v14 + 8) = v13;
        *((_OWORD *)v14 + 2) = v17;
        v18 = (char **)*((_QWORD *)this + 25);
        if ( *v18 != (char *)v6 )
        {
          __fastfail(3u);
        }
        v19 = v14 + 48;
        *((_QWORD *)v15 + 7) = v18;
        *(_QWORD *)v19 = v6;
        *v18 = v19;
        *((_QWORD *)this + 25) = v19;
        result = 0LL;
        *a3 = (const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)v15;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        result = 3221225495LL;
        WdLogGlobalForLineNumber = 2777;
      }
    }
  }
  return result;
}
