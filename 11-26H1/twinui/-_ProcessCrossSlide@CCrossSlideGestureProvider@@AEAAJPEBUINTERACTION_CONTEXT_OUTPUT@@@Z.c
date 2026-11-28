/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259638
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18025A170 (-s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@.c)
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C60 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258E70 (-_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259CF8 (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259D80 (-_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259E20 (-_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x180259EA8 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x180259F48 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A068 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  char v2; // bp
  char v3; // si
  int v6; // eax
  int v7; // eax
  float v8; // xmm1_4
  __m128i v9; // xmm2
  __m128i v10; // xmm0
  float v11; // xmm2_4
  bool v12; // cc
  __int64 v13; // rdx
  int v14; // eax
  int v15; // ecx
  double *v16; // rax
  double v17; // xmm1_8

  v2 = 0;
  v3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    *((_DWORD *)this + 23) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    CCrossSlideGestureProvider::_SendCancelForTrackedPointers(this);
    CCrossSlideGestureProvider::_DisableTouchVisualizationsForTrackedPointers(this);
    CCrossSlideGestureProvider::_SendGestureDetected(this, 0LL);
    CCrossSlideGestureProvider::_SendGestureDetected(this, 1LL);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0LL;
  }
  v6 = *((_DWORD *)a2 + 5);
  if ( v6 != *((_DWORD *)this + 12) )
  {
    if ( v6 )
    {
      if ( (v6 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v6 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
          if ( *((_BYTE *)this + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v2 = 1;
          }
          else
          {
            CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
          }
        }
        goto LABEL_29;
      }
      if ( *((int *)this + 85) >= 0 )
      {
        if ( !*((_BYTE *)this + 72) )
        {
          *((_DWORD *)this + 19) = (int)*((float *)a2 + 3);
          v14 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v14;
        }
        v13 = 4LL;
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 72) )
      {
LABEL_16:
        v13 = 1LL;
LABEL_17:
        CCrossSlideGestureProvider::_SendGestureDetected(this, v13);
        goto LABEL_29;
      }
      v7 = *((_DWORD *)this + 84);
      if ( v7 )
      {
        if ( v7 != 1 )
          goto LABEL_24;
        v8 = *((float *)a2 + 3);
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 19));
        v10 = _mm_cvtsi32_si128(*((_DWORD *)this + 22));
      }
      else
      {
        v8 = *((float *)a2 + 4);
        v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 20));
        v10 = _mm_cvtsi32_si128(*((_DWORD *)this + 23));
      }
      LODWORD(v11) = _mm_cvtepi32_ps(v9).m128_u32[0];
      if ( v8 <= _mm_cvtepi32_ps(v10).m128_f32[0] )
        v12 = v8 <= v11;
      else
        v12 = v11 <= v8;
      if ( !v12 )
        goto LABEL_16;
    }
LABEL_24:
    v3 = 0;
LABEL_29:
    if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)this + 48) & 2) == 0 )
      *((_DWORD *)this + 30) = 0;
    v15 = *((_DWORD *)a2 + 5);
    *((_BYTE *)this + 96) = (v15 & 2) != 0;
    if ( (v15 & 2) == 0 )
      *((_DWORD *)this + 30) = 2;
    if ( v3 )
      *((_DWORD *)this + 12) = *((_DWORD *)a2 + 5);
  }
  v16 = (double *)((char *)this + 56);
  if ( !*((_BYTE *)this + 96) || (v17 = *v16, *v16 == 0.0) )
    v17 = *((float *)a2 + 3);
  *v16 = v17;
  *((double *)this + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(this, v17, *((float *)a2 + 4));
  if ( v2 )
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  return 0LL;
}
