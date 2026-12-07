/*
 * XREFs of BmlCompareTargetModes
 * Callers:
 *     BmlGetNextBestTargetMode
 * Callees:
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     BmlCompareMonitorRegions
 *     BmlCompareRegionsWithPivot
 *     BmlCompareTargetModesWithConstraint
 *     BmlCompareTargetModesWithMonitor
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     BmlCompareWireFormat
 */

__int64 __fastcall BmlCompareTargetModes(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v6; // r15
  __int64 v10; // r14
  struct DMMVIDPNPRESENTPATH *Path; // rbp
  __int64 result; // rax

  v6 = a3;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2526;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2527;
  }
  if ( a4 == a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2529;
  }
  if ( !a4 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( !a5 )
  {
    return 1LL;
  }
  v10 = 120 * v6;
  Path = DMMVIDPNTOPOLOGY::FindPath(
           (DMMVIDPNTOPOLOGY *)(a2 + 96),
           *(_DWORD *)(*(_QWORD *)(120 * v6 + a1 + 16) + 24LL),
           *(_DWORD *)(*(_QWORD *)(120 * v6 + a1 + 16) + 28LL));
  if ( !Path )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2539;
  }
  if ( !*((_QWORD *)Path + 12) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2540;
  }
  if ( !*(_QWORD *)(*((_QWORD *)Path + 12) + 96LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2541;
  }
  result = BmlCompareTargetModesWithConstraint(a1, v6, a4, a5);
  if ( !(_DWORD)result )
  {
    result = BmlCompareTargetModesWithMonitor(a4, a5, a6, *(_QWORD *)(*((_QWORD *)Path + 12) + 96LL));
    if ( !(_DWORD)result )
    {
      result = BmlCompareRegionsWithPivot(
                 (struct _D3DKMDT_2DREGION *)(a4 + 84),
                 (struct _D3DKMDT_2DREGION *)(a5 + 84),
                 (struct _D3DKMDT_2DREGION *)(v10 + a1 + 52));
      if ( !(_DWORD)result )
      {
        result = BmlCompareTargetModeWithVirtualRefreshRate(
                   (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a4 + 72),
                   (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a5 + 72),
                   *(_QWORD *)(v10 + a1 + 16));
        if ( !(_DWORD)result )
        {
          result = BmlCompareMonitorRegions((unsigned int *)a4, (unsigned int *)a5);
          if ( !(_DWORD)result )
          {
            return BmlCompareWireFormat(a4, a5);
          }
        }
      }
    }
  }
  return result;
}
