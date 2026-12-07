/*
 * XREFs of ?_GetNextMonitorFrequencyRange@MonitorModes@DxgMonitor@@QEBAJPEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 * Callers:
 *     ?MonitorGetNextFrequencyRange@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetNextMonitorFrequencyRange(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *a2,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **a3)
{
  const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v3; // rcx
  const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v4; // r9
  const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v5; // rax
  __int64 result; // rax
  const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v7; // rcx
  bool v8; // zf
  __int64 v9; // rdx

  v3 = (const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)((char *)this + 176);
  v4 = *(const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)&v3->Origin;
  if ( a2 )
  {
    if ( v4 == v3 )
    {
LABEL_7:
      WdLogSingleEntry1(2LL, (__int64)a2);
      result = 3223192368LL;
      WdLogGlobalForLineNumber = 2901;
      return result;
    }
    v5 = a2 + 1;
    while ( v4 != v5 )
    {
      if ( v3 == v4 )
      {
        goto LABEL_7;
      }
      v4 = *(const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)&v4->Origin;
    }
    v9 = *(_QWORD *)&v5->Origin;
    if ( *(const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **)&v5->Origin == v3 )
    {
      goto LABEL_16;
    }
    v7 = (const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)(v9 - 48);
    v8 = v9 == 0;
LABEL_10:
    if ( v8 )
    {
      v7 = 0LL;
    }
    goto LABEL_12;
  }
  if ( v4 != v3 )
  {
    v7 = v4 - 1;
    v8 = v4 == 0LL;
    goto LABEL_10;
  }
LABEL_16:
  v7 = 0LL;
LABEL_12:
  if ( !v7 )
  {
    return 1075708748LL;
  }
  *a3 = v7;
  return 0LL;
}
