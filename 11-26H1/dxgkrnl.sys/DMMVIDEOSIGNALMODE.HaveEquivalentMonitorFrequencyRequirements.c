/*
 * XREFs of ?HaveEquivalentMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0E@Z
 * Callers:
 *     ?_IsModeSupportedByMonitorMode@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?_IsSupportedModeInternal@MonitorModes@DxgMonitor@@AEBAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@W4_DMM_MODE_PRUNING_ALGORITHM@@EPEAEQEAW4_D3DKMDT_MODE_PRUNING_REASON@@@Z
 *     ?BmlGetTargetModePreferenceOnMonitor@@YA?AW4BML_MONITOR_SOURCE_MODE_PREFERENCE@@PEBVDMMVIDPNTARGETMODE@@EPEAVDMMVIDEOPRESENTTARGET@@@Z
 *     ?FindBestMatch@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDEOSIGNALMODE::HaveEquivalentMonitorFrequencyRequirements(
        const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1,
        const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2,
        char a3)
{
  bool result; // al
  UINT Denominator; // eax
  unsigned __int64 v5; // r8
  __int64 Numerator; // r9
  unsigned __int64 v7; // rcx

  result = 0;
  if ( a1->ActiveSize.cx == a2->ActiveSize.cx
    && a1->ActiveSize.cy == a2->ActiveSize.cy
    && (int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29 == (int)(*(_DWORD *)&a2->AdditionalSignalInfo << 29) >> 29 )
  {
    if ( a3 )
    {
      return 1;
    }
    Denominator = a1->VSyncFreq.Denominator;
    if ( Denominator )
    {
      v5 = a2->VSyncFreq.Denominator;
      if ( (_DWORD)v5 )
      {
        Numerator = a2->VSyncFreq.Numerator;
        v7 = 100000 * (unsigned __int64)a1->VSyncFreq.Numerator / Denominator;
        if ( v7 >= 99700 * Numerator / v5 && v7 <= 100300 * Numerator / (unsigned __int64)(unsigned int)v5 )
        {
          return 1;
        }
      }
    }
  }
  return result;
}
