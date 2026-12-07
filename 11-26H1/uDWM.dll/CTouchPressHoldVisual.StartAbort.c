/*
 * XREFs of ?StartAbort@CTouchPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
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

__int64 __fastcall CTouchPressHoldVisual::StartAbort(CTouchPressHoldVisual *this, const struct tagPOINT *a2)
{
  _QWORD *v3; // r9
  CBaseObject *v4; // rax
  signed __int32 v5; // eax
  unsigned int v6; // r9d
  CBaseObject *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __m128i v11; // xmm1
  float v12; // xmm0_4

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
    v5 = -2147024882;
    v6 = 125;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, v6, 0LL);
    CTouchPressHoldVisual::StopAllTimelines((CTimelineBase **)this);
    v11 = _mm_cvtsi32_si128(*((_DWORD *)this + 60));
    v12 = (float)*((int *)this + 59);
    *((_DWORD *)this + 64) = 0;
    *((_DWORD *)this + 61) = (int)(float)(v12 * 0.25);
    *((_DWORD *)this + 62) = (int)(float)(_mm_cvtepi32_ps(v11).m128_f32[0] * 0.25);
    CTouchPressHoldVisual::UpdateOpacityAndLocation(this);
    return 0LL;
  }
  v7 = (CBaseObject *)CTimeline<float>::operator new();
  if ( v7 )
  {
    v7 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v7, 0.1500000059604645, 1.0, 0.25, 0);
  }
  *((_QWORD *)this + 35) = v7;
  if ( !v7 )
  {
    v5 = -2147024882;
    v6 = 127;
    goto LABEL_12;
  }
  v5 = CTouchVisual::RegisterGlobalTimer(this, v8, v9, v10);
  if ( v5 < 0 )
  {
    v6 = 129;
    goto LABEL_12;
  }
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 3u);
  return 0LL;
}
