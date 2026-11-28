/*
 * XREFs of ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x180259984
 * Callers:
 *     ?s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x18025A260 (-s_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@CAXPEAXPEBUINTERACTION_CONTEX.c)
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C60 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180259CF8 (-_ReleaseTrackedPointersFromScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x180259EA8 (-_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z.c)
 *     ?_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z @ 0x180259F48 (-_SendMotionDetected@CCrossSlideGestureProvider@@AEAAXMM@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18025A068 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_RailBreakInteractionContextCallback(
        CCrossSlideGestureProvider *this,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  float v4; // xmm6_4
  float v5; // xmm7_4
  int v6; // eax
  __m128i v7; // xmm0
  float v8; // xmm1_4
  __int32 v9; // xmm2_4
  CCrossSlideGestureProvider *v10; // rcx
  float v11; // xmm2_4
  float v12; // xmm1_4
  int v13; // eax
  float v14; // xmm3_4
  int v15; // eax
  float v16; // xmm3_4
  int v17; // eax

  v4 = *((float *)a2 + 6) + *((float *)a2 + 4);
  v5 = *((float *)a2 + 5) + *((float *)a2 + 3);
  if ( *(_DWORD *)a2 != 1 || !*((_BYTE *)this + 96) )
    return;
  v6 = *((_DWORD *)this + 30);
  if ( !v6 )
  {
    *((_BYTE *)this + 124) = 0;
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 28) = (int)v5;
    *((_DWORD *)this + 29) = (int)v4;
    v6 = 1;
  }
  if ( !*((_BYTE *)this + 124) && v6 == 1 )
  {
    if ( *((_DWORD *)this + 84) )
    {
      v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 29));
      v8 = v4;
    }
    else
    {
      v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 28));
      v8 = v5;
    }
    COERCE_FLOAT(v9 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v8 - _mm_cvtepi32_ps(v7).m128_f32[0]) & v9) < 157.0 )
      goto LABEL_13;
    *((_BYTE *)this + 124) = 1;
    CCrossSlideGestureProvider::_SendGestureDetected(this, 7LL);
    *((_DWORD *)this + 12) = 4;
    CCrossSlideGestureProvider::_ReleaseTrackedPointersFromScrollViewers(this);
  }
  v9 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
LABEL_13:
  if ( *((_BYTE *)this + 124) )
  {
    v10 = this;
    if ( (*((_BYTE *)a2 + 4) & 2) != 0 )
    {
      CCrossSlideGestureProvider::_CompleteActiveGesture(this);
      CCrossSlideGestureProvider::_StopTrackingPointers(this);
      return;
    }
    *((double *)this + 7) = v5;
    v11 = v4;
    *((double *)this + 8) = v4;
    v12 = v5;
  }
  else
  {
    if ( *((_DWORD *)this + 30) != 1 )
      return;
    v13 = *((_DWORD *)this + 84);
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v16 = (float)*((int *)this + 29);
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v4 - v16) & v9) > 25.0 )
        {
          v17 = -25;
          if ( v4 > v16 )
            v17 = 25;
          *((double *)this + 8) = (float)((float)((float)((float)(v4 - v16) - (float)v17) * 0.15000001)
                                        + (float)*((int *)this + 23));
        }
      }
    }
    else
    {
      v14 = (float)*((int *)this + 28);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - v14) & v9) > 25.0 )
      {
        v15 = -25;
        if ( v5 > v14 )
          v15 = 25;
        *((double *)this + 7) = (float)((float)((float)((float)(v5 - v14) - (float)v15) * 0.15000001)
                                      + (float)*((int *)this + 22));
      }
    }
    v10 = this;
    v11 = *((double *)this + 8);
    v12 = *((double *)this + 7);
  }
  CCrossSlideGestureProvider::_SendMotionDetected(v10, v12, v11);
}
