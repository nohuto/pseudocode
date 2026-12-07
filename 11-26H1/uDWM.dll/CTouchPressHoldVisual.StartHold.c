/*
 * XREFs of ?StartHold@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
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

__int64 __fastcall CTouchPressHoldVisual::StartHold(CTouchPressHoldVisual *this, const struct tagPOINT *a2)
{
  _QWORD *v3; // r9
  CBaseObject *v4; // rax
  _QWORD *v5; // rax
  signed __int32 v6; // eax
  unsigned int v7; // r9d
  CBaseObject *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rax

  CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
  *(_QWORD *)((char *)this + 228) = *v3;
  CTouchPressHoldVisual::_UpdateFinalSize(this);
  *(_QWORD *)((char *)this + 244) = *(_QWORD *)((char *)this + 236);
  *((_DWORD *)this + 63) = 0;
  v4 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v4 )
  {
    v5 = CTimeline<float>::CTimeline<float>(v4, 0.1500000059604645, 0.0, 1.0, 0);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 34) = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    v7 = 66;
LABEL_14:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v7, 0LL);
    CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
    *(_QWORD *)((char *)this + 244) = *(_QWORD *)((char *)this + 236);
    *((_DWORD *)this + 64) = 1065353216;
    CTouchPressHoldVisual::UpdateOpacityAndLocation(this);
    return 0LL;
  }
  v8 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v8 )
  {
    v12 = CTimeline<float>::CTimeline<float>(v8, 0.1500000059604645, 0.25, 1.0, 0);
  }
  else
  {
    v12 = 0LL;
  }
  *((_QWORD *)this + 35) = v12;
  if ( !v12 )
  {
    v6 = -2147024882;
    v7 = 68;
    goto LABEL_14;
  }
  v6 = CTouchVisual::RegisterGlobalTimer(this, v9, v10, v11);
  if ( v6 < 0 )
  {
    v7 = 70;
    goto LABEL_14;
  }
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 1u);
  return 0LL;
}
