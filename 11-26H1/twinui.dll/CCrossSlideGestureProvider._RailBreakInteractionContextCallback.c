/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2,
        __int64 a3,
        __int64 a4)
{
  float v6; // xmm6_4
  float v7; // xmm7_4
  int v8; // eax
  __m128i v9; // xmm0
  float v10; // xmm1_4
  __int32 v11; // xmm2_4
  CCrossSlideGestureProvider *v12; // rcx
  float v13; // xmm2_4
  float v14; // xmm1_4
  int v15; // eax
  float v16; // xmm3_4
  int v17; // eax
  float v18; // xmm3_4
  int v19; // eax

  v6 = *((float *)a2 + 6) + *((float *)a2 + 4);
  v7 = *((float *)a2 + 5) + *((float *)a2 + 3);
  if ( *(_DWORD *)a2 != 1 || !*((_BYTE *)this + 96) )
  {
    return;
  }
  v8 = *((_DWORD *)this + 30);
  if ( !v8 )
  {
    *((_BYTE *)this + 124) = 0;
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 28) = (int)v7;
    *((_DWORD *)this + 29) = (int)v6;
    v8 = 1;
  }
  if ( !*((_BYTE *)this + 124) && v8 == 1 )
  {
    if ( *((_DWORD *)this + 84) )
    {
      v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
      v10 = v6;
    }
    else
    {
      v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
      v10 = v7;
    }
    COERCE_FLOAT(v11 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v10 - _mm_cvtepi32_ps(v9).m128_f32[0]) & v11) < 157.0 )
    {
      goto LABEL_13;
    }
    *((_BYTE *)this + 124) = 1;
    CCrossSlideGestureProvider::_SendGestureDetected((__int64)this, 7u, a3, a4);
    *((_DWORD *)this + 12) = 4;
    CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
  }
  v11 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
LABEL_13:
  if ( *((_BYTE *)this + 124) )
  {
    v12 = this;
    if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
    {
      CCrossSlideGestureProvider::_CompleteActiveGesture(this, (__int64)a2, a3, a4);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
      return;
    }
    *((double *)this + 7) = v7;
    v13 = v6;
    *((double *)this + 8) = v6;
    v14 = v7;
  }
  else
  {
    if ( *((_DWORD *)this + 30) != 1 )
    {
      return;
    }
    v15 = *((_DWORD *)this + 84);
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v18 = (float)*((int *)this + 29);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v6 - v18) & v11) > 25.0 )
        {
          v19 = -25;
          if ( v6 > v18 )
          {
            v19 = 25;
          }
          *((double *)this + 8) = (float)((float)((float)((float)(v6 - v18) - (float)v19) * 0.15000001)
                                        + (float)*((int *)this + 23));
        }
      }
    }
    else
    {
      v16 = (float)*((int *)this + 28);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v7 - v16) & v11) > 25.0 )
      {
        v17 = -25;
        if ( v7 > v16 )
        {
          v17 = 25;
        }
        *((double *)this + 7) = (float)((float)((float)((float)(v7 - v16) - (float)v17) * 0.15000001)
                                      + (float)*((int *)this + 22));
      }
    }
    v12 = this;
    v13 = *((double *)this + 8);
    v14 = *((double *)this + 7);
  }
  CCrossSlideGestureProvider::_SendMotionDetected(v12, v14, v13);
}
