/*
 * XREFs of GetScreenRectForDpi
 * Callers:
 *     ?CalcVirtualScreenClipRegion@@YAXPEAUHRGN__@@PEAUtagWND@@@Z
 *     ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 *     _GetMouseMovePointsEx
 *     _GetPointerDeviceRects
 *     CheckFullScreen
 *     GetMaxTrackSizeForWindow
 *     GetScreenRect
 *     GetScreenRectForWindow
 *     RemapHimetricPointsForMultiMonDigitizers
 *     VirtualizeMultiMonDigitizerSize
 *     xxxSoundSentry
 * Callees:
 *     GetMonitorRectForDpi
 */

__m128i *__fastcall GetScreenRectForDpi(__m128i *a1, unsigned __int16 a2)
{
  __int64 *DispInfo; // rax
  __int64 v5; // rcx
  __m128i v6; // xmm0
  __int64 v8; // rdi
  __m128i v9; // xmm2
  int v10; // r12d
  int v11; // r14d
  int v12; // esi
  int v13; // r15d
  int v14; // r13d
  __m128i *MonitorRectForDpi; // rax
  __m128i v16; // xmm0
  __int64 v17; // rax
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // rax
  __m128i v20; // [rsp+20h] [rbp-48h] BYREF
  __m128i v21; // [rsp+30h] [rbp-38h] BYREF

  DispInfo = (__int64 *)GetDispInfo();
  v5 = *DispInfo;
  if ( !a2 )
  {
    v6 = *(__m128i *)(v5 + 24);
LABEL_3:
    *a1 = v6;
    return a1;
  }
  if ( *(_DWORD *)v5 == 1 )
  {
    v19 = GetDispInfo();
    v6 = *GetMonitorRectForDpi(&v20, *(_QWORD *)(v19 + 96), a2);
    goto LABEL_3;
  }
  v8 = DispInfo[13];
  v9 = 0LL;
  v20 = 0LL;
  if ( v8 )
  {
    v10 = _mm_cvtsi128_si32((__m128i)0LL);
    v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v12 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v13 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    do
    {
      v14 = v12;
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 24LL) & 1) != 0 )
      {
        MonitorRectForDpi = GetMonitorRectForDpi(&v21, v8, a2);
        v16 = *MonitorRectForDpi;
        v17 = MonitorRectForDpi->m128i_i64[0];
        v18 = _mm_srli_si128(v16, 8).m128i_u64[0];
        if ( v10 >= (int)v17 )
        {
          v10 = v17;
        }
        v20.m128i_i32[0] = v10;
        v12 = HIDWORD(v17);
        if ( v14 < SHIDWORD(v17) )
        {
          v12 = v14;
        }
        v20.m128i_i32[1] = v12;
        if ( v13 <= (int)v18 )
        {
          v13 = v18;
        }
        v20.m128i_i32[2] = v13;
        if ( v11 <= SHIDWORD(v18) )
        {
          v11 = HIDWORD(v18);
          v20.m128i_i32[3] = HIDWORD(v18);
          v20.m128i_i32[1] = v12;
        }
        v9 = _mm_loadu_si128(&v20);
      }
      v8 = *(_QWORD *)(v8 + 56);
    }
    while ( v8 );
  }
  *a1 = v9;
  return a1;
}
