/*
 * XREFs of ?StopTimer@CPenPressHoldVisual@@MEAAJXZ
 * Callers:
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     ?UpdateTransition@CPenPressHoldVisual@@MEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CTimelineBase@@QEAAKXZ
 *     ?StopTimer@CTouchVisual@@MEAAJXZ
 */

__int64 __fastcall CPenPressHoldVisual::StopTimer(CTimelineBase **this)
{
  CPenPressHoldVisual *v1; // rdx
  CTimelineBase *v2; // rcx
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx

  v1 = (CPenPressHoldVisual *)this;
  v2 = this[29];
  if ( v2 )
  {
    CTimelineBase::Release(v2);
    *((_QWORD *)v1 + 29) = 0LL;
  }
  v3 = CTouchVisual::StopTimer(v1);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x84u, 0LL);
  }
  return v4;
}
