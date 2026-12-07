/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureForSecondaryDisplay@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimations@CDisplaySecondaryOnlyAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplaySecondaryOnlyAnimatedVisual::OnGlobalTimeUpdatedImpl(CTimelineBase **this)
{
  int v2; // edi
  int v3; // eax
  DWORD v4; // r9d
  unsigned int v5; // eax
  CTimelineBase *v6; // rcx

  v2 = 0;
  if ( !this[45] )
  {
    v3 = CDisplaySecondaryOnlyAnimatedVisual::CaptureForSecondaryDisplay((CDisplaySecondaryOnlyAnimatedVisual *)this);
    v2 = v3;
    if ( v3 < 0 )
    {
      v4 = v3;
      v5 = 134;
LABEL_8:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v5, 0LL);
      CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
      return (unsigned int)v2;
    }
  }
  v6 = this[46];
  if ( v6 )
  {
    if ( *((_BYTE *)v6 + 72) )
    {
      this[46] = 0LL;
      CTimelineBase::Release(v6);
      v2 = CDisplaySecondaryOnlyAnimatedVisual::ScheduleEntranceAnimations((CDisplaySecondaryOnlyAnimatedVisual *)this);
      v4 = v2;
      if ( v2 < 0 )
      {
        v5 = 141;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v2;
}
