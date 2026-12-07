/*
 * XREFs of ?StartRightTap@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??2?$CTimeline@M@@SAPEAX_K@Z
 *     ?_UpdateFinalSize@CTouchPressHoldVisual@@IEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 *     ?StopAllTimelines@CTouchPressHoldVisual@@IEAAXXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 */

__int64 __fastcall CTouchPressHoldVisual::StartRightTap(CTouchPressHoldVisual *this, const struct tagPOINT *a2)
{
  _QWORD *v3; // r9
  CBaseObject *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  signed __int32 v8; // eax
  unsigned int v9; // r9d

  CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
  *(_QWORD *)((char *)this + 228) = *v3;
  *((_DWORD *)this + 63) = 0;
  CTouchPressHoldVisual::_UpdateFinalSize(this);
  v4 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v4 )
  {
    v4 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v4, 0.1500000059604645, 1.0, 0.0, 0);
  }
  *((_QWORD *)this + 34) = v4;
  if ( !v4 )
  {
    v8 = -2147024882;
    v9 = 96;
LABEL_8:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v9, 0LL);
    CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
    *(_QWORD *)((char *)this + 244) = *(_QWORD *)((char *)this + 236);
    *(_QWORD *)((char *)this + 252) = 0LL;
    CTouchPressHoldVisual::UpdateOpacityAndLocation(this);
    return 0LL;
  }
  v8 = CTouchVisual::RegisterGlobalTimer(this, v5, v6, v7);
  if ( v8 < 0 )
  {
    v9 = 98;
    goto LABEL_8;
  }
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 2u);
  return 0LL;
}
