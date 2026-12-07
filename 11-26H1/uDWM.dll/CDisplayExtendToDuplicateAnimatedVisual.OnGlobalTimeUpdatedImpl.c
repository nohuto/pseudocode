/*
 * XREFs of ?OnGlobalTimeUpdatedImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?ScheduleEntranceAnimation@CDisplayExtendToDuplicateAnimatedVisual@@AEAAJXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 */

__int64 __fastcall CDisplayExtendToDuplicateAnimatedVisual::OnGlobalTimeUpdatedImpl(
        CDisplayExtendToDuplicateAnimatedVisual *this)
{
  unsigned __int32 v2; // ebx
  CTimelineBase *v3; // rcx
  signed __int32 v4; // eax

  v2 = 0;
  v3 = (CTimelineBase *)*((_QWORD *)this + 49);
  if ( v3 )
  {
    if ( *((_BYTE *)v3 + 72) )
    {
      *((_QWORD *)this + 49) = 0LL;
      CTimelineBase::Release(v3);
      v4 = CDisplayExtendToDuplicateAnimatedVisual::ScheduleEntranceAnimation(this);
      v2 = v4;
      if ( v4 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xA9u, 0LL);
        CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
      }
    }
  }
  return v2;
}
