/*
 * XREFs of GetMonitorTransform
 * Callers:
 *     UpdateTopLevelWindowDPITransform
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     GetMonitorRectForDpi
 */

__int64 __fastcall GetMonitorTransform(__int64 a1, const struct tagWND *a2, __int64 a3)
{
  unsigned __int16 v6; // bx
  __int64 v7; // rax
  int v8; // ebp
  int v9; // r14d
  __int64 v10; // rax
  __int64 result; // rax
  __int64 v12; // rcx
  __m128i v13; // xmm1
  __m128i v14; // xmm2
  float v15; // xmm4_4
  float v16; // xmm3_4
  __m128i v17; // [rsp+20h] [rbp-28h] BYREF

  v6 = (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 488LL);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) == 0 )
  {
    return 0LL;
  }
  GetMonitorRectForDpi(&v17, a1, v6);
  v8 = v17.m128i_i32[1];
  v9 = v17.m128i_i32[0];
  if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 60LL) == v6 && !IsChildWindowDpiBoundary(a2) )
  {
    v10 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(v10 + 28) == v9 && *(_DWORD *)(v10 + 32) == v8 )
    {
      return 0LL;
    }
  }
  v12 = *(_QWORD *)(a1 + 40);
  v13 = _mm_cvtsi32_si128(*(_DWORD *)(v12 + 28));
  v14 = _mm_cvtsi32_si128(*(_DWORD *)(v12 + 32));
  v15 = (float)v6;
  v16 = (float)*(unsigned __int16 *)(v12 + 60);
  *(_DWORD *)(a3 + 40) = 1065353216;
  *(_DWORD *)(a3 + 60) = 1065353216;
  result = 1LL;
  *(float *)a3 = v16 / v15;
  *(float *)(a3 + 20) = v16 / v15;
  *(float *)(a3 + 48) = _mm_cvtepi32_ps(v13).m128_f32[0] - (float)((float)((float)v9 * v16) / v15);
  *(float *)(a3 + 52) = _mm_cvtepi32_ps(v14).m128_f32[0] - (float)((float)((float)v8 * v16) / v15);
  return result;
}
