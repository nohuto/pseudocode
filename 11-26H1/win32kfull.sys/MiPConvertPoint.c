/*
 * XREFs of ?MiPConvertPoint@@YA?AUtagPOINT@@PEAUtagWND@@AEBU1@@Z
 * Callers:
 *     ?GeneratePointerMessageFromMouse@@YAHPEAUtagQMSG@@I0PEAUtagWND@@H@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ExpandedMonitorSpace
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 */

struct tagPOINT __fastcall MiPConvertPoint(struct tagWND *a1, const struct tagPOINT *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  __int64 *DispInfo; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __m128i v10; // xmm0
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __m128i v15; // xmm6
  __m128i *ScreenRectForDpi; // rax
  __m128i v17; // xmm7
  INT v18; // ebx
  INT v19; // edi
  __int64 v21; // rsi
  __m128i v22; // xmm2
  int v23; // r15d
  int v24; // ebp
  int v25; // edi
  int v26; // r14d
  int v27; // r13d
  __m128i *MonitorRectForDpi; // rax
  __m128i v29; // xmm0
  __int64 v30; // rax
  unsigned __int64 v31; // xmm0_8
  __int64 v32; // rax
  __m128i v33; // [rsp+20h] [rbp-78h] BYREF
  INT a[4]; // [rsp+30h] [rbp-68h] BYREF
  __m128i v35; // [rsp+40h] [rbp-58h] BYREF
  __int64 v36; // [rsp+A8h] [rbp+10h]

  if ( *((_QWORD *)PtiCurrent() + 61)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) != 0 )
  {
    v6 = (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF;
  }
  else
  {
    v6 = 0;
  }
  DispInfo = (__int64 *)GetDispInfo(v5, v4);
  v9 = *DispInfo;
  if ( !v6 )
  {
    v10 = *(__m128i *)(v9 + 24);
LABEL_6:
    v33 = v10;
    goto LABEL_7;
  }
  if ( *(_DWORD *)v9 == 1 )
  {
    v32 = GetDispInfo(v9, v8);
    v10 = *GetMonitorRectForDpi((__m128i *)a, *(_QWORD *)(v32 + 96), v6);
    goto LABEL_6;
  }
  v21 = DispInfo[13];
  v22 = 0LL;
  v33 = 0LL;
  if ( v21 )
  {
    v23 = _mm_cvtsi128_si32((__m128i)0LL);
    v24 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    v26 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8));
    do
    {
      v27 = v25;
      if ( (*(_DWORD *)(*(_QWORD *)(v21 + 40) + 24LL) & 1) != 0 )
      {
        MonitorRectForDpi = GetMonitorRectForDpi((__m128i *)a, v21, v6);
        v29 = *MonitorRectForDpi;
        v30 = MonitorRectForDpi->m128i_i64[0];
        v31 = _mm_srli_si128(v29, 8).m128i_u64[0];
        if ( v23 >= (int)v30 )
        {
          v23 = v30;
        }
        v33.m128i_i32[0] = v23;
        v25 = HIDWORD(v30);
        if ( v27 < SHIDWORD(v30) )
        {
          v25 = v27;
        }
        v33.m128i_i32[1] = v25;
        if ( v26 <= (int)v31 )
        {
          v26 = v31;
        }
        v33.m128i_i32[2] = v26;
        if ( v24 <= SHIDWORD(v31) )
        {
          v24 = HIDWORD(v31);
          v33.m128i_i32[3] = HIDWORD(v31);
          v33.m128i_i32[1] = v25;
        }
        v22 = _mm_load_si128(&v33);
      }
      v21 = *(_QWORD *)(v21 + 56);
    }
    while ( v21 );
  }
  v33 = v22;
LABEL_7:
  *(_OWORD *)a = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)a);
  if ( ***(_DWORD ***)(W32GetUserSessionState(v12, v11, v13, v14) + 58104) > 1u && v6 )
  {
    v15 = *(__m128i *)ExpandedMonitorSpace((__int64)&v35, v6);
    ScreenRectForDpi = GetScreenRectForDpi(&v35, v6);
    v17 = *ScreenRectForDpi;
    v18 = EngMulDiv(
            a[2],
            _mm_cvtsi128_si32(_mm_srli_si128(*ScreenRectForDpi, 8)) - _mm_cvtsi128_si32(*ScreenRectForDpi),
            _mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) - _mm_cvtsi128_si32(v15));
    v19 = EngMulDiv(
            a[3],
            _mm_cvtsi128_si32(_mm_srli_si128(v17, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v17, 4)),
            _mm_cvtsi128_si32(_mm_srli_si128(v15, 12)) - _mm_cvtsi128_si32(_mm_srli_si128(v15, 4)));
  }
  else
  {
    v19 = a[3];
    v18 = a[2];
  }
  LODWORD(v36) = EngMulDiv(a2->x - v33.m128i_i32[0], v18, v33.m128i_i32[2] - v33.m128i_i32[0]);
  HIDWORD(v36) = EngMulDiv(a2->y - v33.m128i_i32[1], v19, v33.m128i_i32[3] - v33.m128i_i32[1]);
  return (struct tagPOINT)v36;
}
