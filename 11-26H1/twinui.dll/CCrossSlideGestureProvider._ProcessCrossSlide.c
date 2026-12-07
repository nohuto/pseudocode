/*
 * XREFs of ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_InteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_DisableTouchVisualizationsForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ResetGestureDetection@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendCancelForTrackedPointers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::_ProcessCrossSlide(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bp
  char v5; // si
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  float v14; // xmm1_4
  __m128i v15; // xmm2
  __m128i v16; // xmm0
  float v17; // xmm2_4
  bool v18; // cc
  unsigned int v19; // edx
  int v20; // eax
  int v21; // ecx
  double *v22; // rax
  double v23; // xmm1_8

  v4 = 0;
  v5 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    *((_BYTE *)this + 356) = 1;
    *((_DWORD *)this + 23) = (int)*((float *)a2 + 4);
    *((_DWORD *)this + 22) = (int)*((float *)a2 + 3);
    CCrossSlideGestureProvider::_SendCancelForTrackedPointers(this);
    CCrossSlideGestureProvider::_DisableTouchVisualizationsForTrackedPointers(this);
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 0, v8, v9);
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 1u, v10, v11);
    return 0LL;
  }
  if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
  {
    CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
    CCrossSlideGestureProvider::_StopTrackingPointers(this);
    return 0LL;
  }
  v12 = *((_DWORD *)a2 + 5);
  if ( v12 != *((_DWORD *)this + 12) )
  {
    if ( v12 )
    {
      if ( (v12 & 1) == 0 || (*((_BYTE *)this + 48) & 1) != 0 )
      {
        if ( (v12 & 4) != 0 )
        {
          CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
          if ( *((_BYTE *)this + 359) )
          {
            CCrossSlideGestureProvider::_StopTrackingPointers(this);
            v4 = 1;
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
          v20 = (int)*((float *)a2 + 4);
          *((_BYTE *)this + 72) = 1;
          *((_DWORD *)this + 20) = v20;
        }
        v19 = 4;
        goto LABEL_17;
      }
    }
    else
    {
      if ( !*((_BYTE *)this + 72) )
      {
LABEL_16:
        v19 = 1;
LABEL_17:
        CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, v19, a3, a4);
        goto LABEL_29;
      }
      v13 = *((_DWORD *)this + 84);
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          goto LABEL_24;
        }
        v14 = *((float *)a2 + 3);
        v15 = _mm_cvtsi32_si128(*((_DWORD *)this + 19));
        v16 = _mm_cvtsi32_si128(*((_DWORD *)this + 22));
      }
      else
      {
        v14 = *((float *)a2 + 4);
        v15 = _mm_cvtsi32_si128(*((_DWORD *)this + 20));
        v16 = _mm_cvtsi32_si128(*((_DWORD *)this + 23));
      }
      LODWORD(v17) = _mm_cvtepi32_ps(v15).m128_u32[0];
      if ( v14 <= _mm_cvtepi32_ps(v16).m128_f32[0] )
      {
        v18 = v14 <= v17;
      }
      else
      {
        v18 = v17 <= v14;
      }
      if ( !v18 )
      {
        goto LABEL_16;
      }
    }
LABEL_24:
    v5 = 0;
LABEL_29:
    if ( (*((_BYTE *)a2 + 20) & 2) != 0 && (*((_BYTE *)this + 48) & 2) == 0 )
    {
      *((_DWORD *)this + 30) = 0;
    }
    v21 = *((_DWORD *)a2 + 5);
    *((_BYTE *)this + 96) = (v21 & 2) != 0;
    if ( (v21 & 2) == 0 )
    {
      *((_DWORD *)this + 30) = 2;
    }
    if ( v5 )
    {
      *((_DWORD *)this + 12) = *((_DWORD *)a2 + 5);
    }
  }
  v22 = (double *)((char *)this + 56);
  if ( !*((_BYTE *)this + 96) || (v23 = *v22, *v22 == 0.0) )
  {
    v23 = *((float *)a2 + 3);
  }
  *v22 = v23;
  *((double *)this + 8) = *((float *)a2 + 4);
  CCrossSlideGestureProvider::_SendMotionDetected(this, v23, *((float *)a2 + 4));
  if ( v4 )
  {
    CCrossSlideGestureProvider::_ResetGestureDetection(this);
  }
  return 0LL;
}
