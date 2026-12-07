/*
 * XREFs of ?_InsertMonitorSourceMode@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?AddMode@DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL@@CAJPEAUD3DKMDT_HMONITORSOURCEMODESET__@@QEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_InsertMonitorSourceMode(
        DxgMonitor::MonitorModes *this,
        const struct _D3DKMDT_MONITOR_SOURCE_MODE *const a2)
{
  int v4; // eax
  char *v5; // rsi
  char *i; // rdx
  char *v7; // rcx
  char *v8; // rax
  __int64 v9; // rdi
  __int128 v10; // xmm1
  char **v11; // rcx
  char *v12; // rax
  __int64 result; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2269;
  }
  v4 = DMMVIDEOSIGNALMODE::_ValidateDdiVideoSignalModeInfo(&a2->VideoSignalInfo);
  if ( v4 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v4);
    WdLogGlobalForLineNumber = 2280;
    return 0LL;
  }
  if ( (*(_DWORD *)&a2->VideoSignalInfo.AdditionalSignalInfo & 0x1F8) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    result = 3223192330LL;
    WdLogGlobalForLineNumber = 2294;
  }
  else
  {
    v5 = (char *)this + 128;
    for ( i = (char *)*((_QWORD *)this + 16); ; i = (char *)*((_QWORD *)v7 + 12) )
    {
      if ( i == v5 )
      {
        v7 = 0LL;
      }
      else
      {
        v7 = i - 96;
        if ( !i )
        {
          v7 = 0LL;
        }
      }
      if ( !v7 )
      {
        break;
      }
      if ( a2->Id == *(_DWORD *)v7 )
      {
        WdLogSingleEntry2(2LL, (__int64)a2, a2->Id);
        result = 3223192340LL;
        WdLogGlobalForLineNumber = 2311;
        return result;
      }
    }
    v8 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v9 = (__int64)v8;
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)&a2->Id;
      *((_OWORD *)v8 + 1) = *(_OWORD *)&a2->VideoSignalInfo.TotalSize.cy;
      *((_OWORD *)v8 + 2) = *(_OWORD *)&a2->VideoSignalInfo.VSyncFreq.Denominator;
      *((_OWORD *)v8 + 3) = *(_OWORD *)&a2->VideoSignalInfo.PixelRate;
      *((_OWORD *)v8 + 4) = *(_OWORD *)&a2->ColorBasis;
      v10 = *(_OWORD *)&a2->ColorCoeffDynamicRanges.FourthChannel;
      *((_DWORD *)v8 + 28) = 6;
      *((_OWORD *)v8 + 5) = v10;
      *((_DWORD *)v8 + 21) = 5;
      ++*((_DWORD *)this + 30);
      v11 = (char **)*((_QWORD *)this + 17);
      if ( *v11 != v5 )
      {
        __fastfail(3u);
      }
      v12 = v8 + 96;
      *(_QWORD *)(v9 + 104) = v11;
      *(_QWORD *)v12 = v5;
      *v11 = v12;
      *((_QWORD *)this + 17) = v12;
      if ( *(_DWORD *)(v9 + 88) == 1 )
      {
        WdLogSingleEntry1(7LL, v9);
        WdLogGlobalForLineNumber = 2348;
        *((_QWORD *)this + 18) = v9;
      }
      return 0LL;
    }
    WdLogSingleEntry0(2LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 2329;
  }
  return result;
}
