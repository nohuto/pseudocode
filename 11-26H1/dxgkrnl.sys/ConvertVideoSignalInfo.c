/*
 * XREFs of ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callers:
 *     ?_CreateDefaultMonitorProfileForWDDMv1_0@MonitorModes@DxgMonitor@@AEAAJXZ
 *     ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ConvertVideoStandardType
 */

__int64 __fastcall ConvertVideoSignalInfo(const struct _VideoModeDescriptor *a1, struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 582;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 583;
  }
  *(_OWORD *)&a2->VideoStandard = 0LL;
  *(_OWORD *)&a2->ActiveSize.cy = 0LL;
  *(_OWORD *)&a2->HSyncFreq.Denominator = 0LL;
  *(_QWORD *)&a2->AdditionalSignalInfo = 0LL;
  a2->ActiveSize.cx = a1->HorizontalActivePixels;
  a2->ActiveSize.cy = a1->VerticalActivePixels;
  a2->HSyncFreq.Numerator = a1->HorizontalRefreshRateNumerator;
  a2->HSyncFreq.Denominator = a1->HorizontalRefreshRateDenominator;
  a2->VSyncFreq.Numerator = a1->VerticalRefreshRateNumerator;
  a2->VSyncFreq.Denominator = a1->VerticalRefreshRateDenominator;
  a2->PixelRate = a1->PixelClockRate;
  a2->TotalSize.cx = a1->HorizontalActivePixels + a1->HorizontalBlankingPixels;
  a2->TotalSize.cy = a1->VerticalActivePixels + a1->VerticalBlankingPixels;
  a2->AdditionalSignalInfo = (struct _D3DKMDT_VIDEO_SIGNAL_INFO::$9963842E1DCCBF6730749724D5C7309E::$4FDCBBA05DCC0CCF44951C2FDAA549A2)((a1->IsInterlaced != 0) + 1);
  result = ConvertVideoStandardType(a1->VideoStandardType, a2);
  if ( (int)result >= 0 )
  {
    v5 = DMMVIDEOSIGNALMODE::_ValidateDdiVideoSignalModeInfo(a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 638;
    }
    return v6;
  }
  return result;
}
