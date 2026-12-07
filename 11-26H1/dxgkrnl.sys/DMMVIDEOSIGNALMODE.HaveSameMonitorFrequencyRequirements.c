/*
 * XREFs of ?HaveSameMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0@Z
 * Callers:
 *     ?FindBestMatch@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DMMVIDEOSIGNALMODE::HaveSameMonitorFrequencyRequirements(
        const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a1,
        const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2)
{
  return a1->ActiveSize.cx == a2->ActiveSize.cx
      && a1->ActiveSize.cy == a2->ActiveSize.cy
      && (int)(*(_DWORD *)&a1->AdditionalSignalInfo << 29) >> 29 == (int)(*(_DWORD *)&a2->AdditionalSignalInfo << 29) >> 29
      && a2->VSyncFreq.Denominator * (unsigned __int64)a1->VSyncFreq.Numerator == a2->VSyncFreq.Numerator
                                                                                * (unsigned __int64)a1->VSyncFreq.Denominator
      && ((*(_DWORD *)&a1->AdditionalSignalInfo >> 3) & 0x3F) == ((*(_DWORD *)&a2->AdditionalSignalInfo >> 3) & 0x3F);
}
