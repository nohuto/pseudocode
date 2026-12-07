/*
 * XREFs of ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callers:
 *     ?IsSupportedByMonitor@DMMVIDPNTARGETMODE@@QEBAJEQEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 * Callees:
 *     ?_IsModeInActiveSizeRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeInPixelRateRange@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@PEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsModeSupportedByMonitorMode@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?HaveEquivalentMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0E@Z
 */

__int64 __fastcall DxgMonitor::MonitorModes::_IsSupportedModeInternal(
        __int64 a1,
        struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2,
        int a3,
        char a4,
        bool *a5,
        int *a6)
{
  __int64 i; // rcx
  __int64 v11; // r11
  int IsModeInPixelRateRange; // eax
  unsigned int v14; // esi
  int v15; // eax
  int IsModeSupportedByMonitorMode; // eax
  int v17; // eax
  int IsModeInActiveSizeRange; // eax
  int v19; // eax

  if ( (unsigned int)(a3 - 1) > 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1582;
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1583;
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1584;
  }
  *a6 = 0;
  if ( (unsigned int)(a3 - 1) > 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1207;
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1208;
  }
  *a6 = 0;
  for ( i = *(_QWORD *)(a1 + 128); ; i = *(_QWORD *)(v11 + 96) )
  {
    if ( i == a1 + 128 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = i - 96;
      if ( !i )
      {
        v11 = 0LL;
      }
    }
    if ( !v11 )
    {
      break;
    }
    if ( *(_DWORD *)(v11 + 84) == 5
      && DMMVIDEOSIGNALMODE::HaveEquivalentMonitorFrequencyRequirements(
           a2,
           (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v11 + 8),
           a4) )
    {
      *a6 = 7;
      *a5 = 1;
      return 0LL;
    }
  }
  *a5 = 0;
  if ( *a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1612;
  }
  if ( !a4 )
  {
    IsModeInPixelRateRange = DxgMonitor::MonitorModes::_IsModeInPixelRateRange(a1, (__int64)a2, a3, a5, a6);
    v14 = IsModeInPixelRateRange;
    if ( IsModeInPixelRateRange < 0 )
    {
      WdLogSingleEntry1(2LL, IsModeInPixelRateRange);
      WdLogGlobalForLineNumber = 1628;
      return v14;
    }
    v15 = *a6;
    if ( !*a5 )
    {
      if ( !v15 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1638;
      }
      return 0LL;
    }
    if ( v15 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1644;
    }
  }
  IsModeSupportedByMonitorMode = DxgMonitor::MonitorModes::_IsModeSupportedByMonitorMode(a1, a2, a3, a4, a5, a6);
  v14 = IsModeSupportedByMonitorMode;
  if ( IsModeSupportedByMonitorMode < 0 )
  {
    WdLogSingleEntry1(2LL, IsModeSupportedByMonitorMode);
    WdLogGlobalForLineNumber = 1657;
  }
  else
  {
    v17 = *a6;
    if ( *a5 )
    {
      if ( !v17 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1667;
      }
      return 0LL;
    }
    if ( v17 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1673;
    }
    IsModeInActiveSizeRange = DxgMonitor::MonitorModes::_IsModeInActiveSizeRange(a1, a2, a3, (char *)a5, a6);
    v14 = IsModeInActiveSizeRange;
    if ( IsModeInActiveSizeRange >= 0 )
    {
      v19 = *a6;
      if ( *a5 )
      {
        if ( !v19 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1696;
        }
      }
      else
      {
        if ( v19 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1702;
        }
        *a5 = 0;
        *a6 = 1;
      }
      return 0LL;
    }
    WdLogSingleEntry1(2LL, IsModeInActiveSizeRange);
    WdLogGlobalForLineNumber = 1686;
  }
  return v14;
}
