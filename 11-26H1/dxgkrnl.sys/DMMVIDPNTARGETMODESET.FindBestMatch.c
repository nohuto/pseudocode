/*
 * XREFs of ?FindBestMatch@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callers:
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEBAPEBVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?HaveEquivalentMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0E@Z
 *     ?HaveSameMonitorFrequencyRequirements@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@0@Z
 */

const struct DMMVIDPNTARGETMODE *__fastcall DMMVIDPNTARGETMODESET::FindBestMatch(
        DMMVIDPNTARGETMODESET *this,
        const struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2)
{
  const struct DMMVIDPNTARGETMODE *NextMode; // rbx
  DMMVIDPNTARGETMODESET *v3; // rax
  const struct DMMVIDPNTARGETMODE *v4; // rdi

  NextMode = 0LL;
  v3 = (DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 6);
  v4 = 0LL;
  if ( v3 != (DMMVIDPNTARGETMODESET *)((char *)this + 48) )
  {
    NextMode = (DMMVIDPNTARGETMODESET *)((char *)v3 - 8);
  }
  while ( NextMode )
  {
    if ( DMMVIDEOSIGNALMODE::HaveSameMonitorFrequencyRequirements(
           a2,
           (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72)) )
    {
      return NextMode;
    }
    if ( !v4
      && DMMVIDEOSIGNALMODE::HaveEquivalentMonitorFrequencyRequirements(
           a2,
           (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)NextMode + 72),
           0) )
    {
      v4 = NextMode;
    }
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(this, NextMode);
  }
  return v4;
}
