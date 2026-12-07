/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CaptureForExtendedDisplay@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimations@CDisplayExtendAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendAnimatedVisual::OnGlobalTimeUpdatedImpl(CTimelineBase **this)
{
  int v2; // edi
  CTimelineBase *v3; // rcx
  int v5; // eax
  DWORD v6; // r9d
  unsigned int v7; // eax

  v2 = 0;
  if ( !*((_BYTE *)this + 428) )
  {
    v5 = CDisplayExtendAnimatedVisual::CaptureForExtendedDisplay((CDisplayExtendAnimatedVisual *)this);
    v2 = v5;
    if ( v5 < 0 )
    {
      v6 = v5;
      v7 = 219;
LABEL_10:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v7, 0LL);
      CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
      return (unsigned int)v2;
    }
    *((_BYTE *)this + 428) = 1;
  }
  v3 = this[50];
  if ( v3 )
  {
    if ( *((_BYTE *)v3 + 72) )
    {
      this[50] = 0LL;
      CTimelineBase::Release(v3);
      v2 = CDisplayExtendAnimatedVisual::ScheduleEntranceAnimations((CDisplayExtendAnimatedVisual *)this);
      v6 = v2;
      if ( v2 < 0 )
      {
        v7 = 227;
        goto LABEL_10;
      }
    }
  }
  return (unsigned int)v2;
}
