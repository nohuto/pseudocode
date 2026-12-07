/*
 * XREFs of ?_GetPreferredMonitorSourceMode@MonitorModes@DxgMonitor@@QEBAJPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?MonitorGetPreferredMonitorSourceMode@@YAJPEAUHDXGMONITOR__@@PEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::MonitorModes::_GetPreferredMonitorSourceMode(
        DxgMonitor::MonitorModes *this,
        struct _D3DKMDT_MONITOR_SOURCE_MODE *a2)
{
  char *v2; // r14
  DxgMonitor::MonitorModes *v4; // rdx
  char *v5; // rbx
  char *v6; // rcx
  _OWORD *v7; // rsi
  char *v8; // rdx
  __int128 v9; // xmm1
  int v11; // edx
  __int64 v12; // rax

  v2 = (char *)this + 128;
  v4 = (DxgMonitor::MonitorModes *)*((_QWORD *)this + 16);
  if ( v4 != (DxgMonitor::MonitorModes *)((char *)this + 128) )
  {
    v5 = (char *)v4 - 96;
    v6 = 0LL;
    v7 = 0LL;
    if ( !v4 )
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      do
      {
        if ( *((_DWORD *)v5 + 22) == 1 )
        {
          v11 = *((_DWORD *)v5 + 21);
          if ( (unsigned int)(v11 - 2) <= 1 )
          {
            if ( v6 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2573;
            }
            v6 = v5;
          }
          else if ( v11 == 5 )
          {
            v12 = (__int64)v5;
            if ( v7 )
            {
              v12 = 1LL;
            }
            v7 = (_OWORD *)v12;
          }
        }
        v8 = (char *)*((_QWORD *)v5 + 12);
        if ( v8 == v2 )
        {
          break;
        }
        v5 = v8 - 96;
        if ( !v8 )
        {
          v5 = 0LL;
        }
      }
      while ( v5 );
      if ( (unsigned __int64)v7 > 1 )
      {
        *(_OWORD *)&a2->Id = *v7;
        *(_OWORD *)&a2->VideoSignalInfo.TotalSize.cy = v7[1];
        *(_OWORD *)&a2->VideoSignalInfo.VSyncFreq.Denominator = v7[2];
        *(_OWORD *)&a2->VideoSignalInfo.PixelRate = v7[3];
        *(_OWORD *)&a2->ColorBasis = v7[4];
        v9 = v7[5];
LABEL_9:
        *(_OWORD *)&a2->ColorCoeffDynamicRanges.FourthChannel = v9;
        return 0LL;
      }
      if ( v6 )
      {
        *(_OWORD *)&a2->Id = *(_OWORD *)v6;
        *(_OWORD *)&a2->VideoSignalInfo.TotalSize.cy = *((_OWORD *)v6 + 1);
        *(_OWORD *)&a2->VideoSignalInfo.VSyncFreq.Denominator = *((_OWORD *)v6 + 2);
        *(_OWORD *)&a2->VideoSignalInfo.PixelRate = *((_OWORD *)v6 + 3);
        *(_OWORD *)&a2->ColorBasis = *((_OWORD *)v6 + 4);
        v9 = *((_OWORD *)v6 + 5);
        goto LABEL_9;
      }
    }
  }
  return 3221226021LL;
}
