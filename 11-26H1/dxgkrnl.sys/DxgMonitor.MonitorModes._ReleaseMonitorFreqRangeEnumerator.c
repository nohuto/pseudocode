/*
 * XREFs of ?_ReleaseMonitorFreqRangeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callers:
 *     ?ReleaseFrequencyRangeInfo@DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@QEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_ReleaseMonitorFreqRangeEnumerator(
        DxgMonitor::MonitorModes *this,
        struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *const a2)
{
  __int64 result; // rax
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **v5; // rcx
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v6; // rax
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v7; // rdx
  __int64 v8; // r8
  DxgMonitor::MonitorModes *v9; // rax
  DxgMonitor::MonitorModes *v10; // r8
  __int64 v11; // rcx
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **v12; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2820;
LABEL_3:
    WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
    result = 3223192368LL;
    WdLogGlobalForLineNumber = 2836;
    return result;
  }
  v5 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)((char *)this + 192);
  v6 = *v5;
  if ( *v5 == (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)v5 )
  {
    goto LABEL_3;
  }
  v7 = a2 + 1;
  while ( v6 != v7 )
  {
    if ( v5 == (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)v6 )
    {
      goto LABEL_3;
    }
    v6 = *(struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)&v6->Origin;
  }
  v8 = *(_QWORD *)&a2[1].RangeLimits.MaxVSyncFreq.Denominator;
  if ( !v8 )
  {
    goto LABEL_3;
  }
  v9 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 22);
  if ( v9 == (DxgMonitor::MonitorModes *)((char *)this + 176) )
  {
    goto LABEL_3;
  }
  v10 = (DxgMonitor::MonitorModes *)(v8 + 48);
  while ( v9 != v10 )
  {
    if ( (DxgMonitor::MonitorModes *)((char *)this + 176) == v9 )
    {
      goto LABEL_3;
    }
    v9 = *(DxgMonitor::MonitorModes **)v9;
  }
  v11 = *(_QWORD *)&v7->Origin;
  if ( *(struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)(*(_QWORD *)&v7->Origin + 8LL) != v7
    || (v12 = *(struct _D3DKMDT_MONITOR_FREQUENCY_RANGE ***)&a2[1].RangeLimits.MinVSyncFreq.Denominator, *v12 != v7) )
  {
    __fastfail(3u);
  }
  *v12 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)v11;
  *(_QWORD *)(v11 + 8) = v12;
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2);
  return 0LL;
}
