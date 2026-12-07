/*
 * XREFs of GetHimetricScaleForMonitor
 * Callers:
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ExpandedMonitorSpace
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorRectForDpi
 */

char __fastcall GetHimetricScaleForMonitor(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int j; // eax
  unsigned int CurrentThreadCompositedDpiContext; // eax
  __m128i v8; // xmm6
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __m128i v10; // xmm7
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  unsigned __int32 v15; // r10d
  unsigned int v16; // r8d
  unsigned int v17; // r11d
  unsigned int i; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __m128i v22; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v23[16]; // [rsp+30h] [rbp-38h] BYREF

  LOBYTE(j) = W32GetCurrentThreadDpiAwarenessContext(a1) & 0xF;
  if ( (_BYTE)j == 2 )
  {
    *a3 = 1;
    *a2 = 1;
  }
  else
  {
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v22, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v8 = *(__m128i *)(*(_QWORD *)(a1 + 40) + 28LL);
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    v10 = *(__m128i *)ExpandedMonitorSpace((__int64)v23, CurrentThreadCompositedDpi);
    UserSessionState = W32GetUserSessionState(v12, v11, v13);
    v15 = (*(_DWORD *)(**(_QWORD **)(UserSessionState + 58104) + 32LL)
         - *(_DWORD *)(**(_QWORD **)(UserSessionState + 58104) + 24LL))
        * (v22.m128i_i32[2] - v22.m128i_i32[0]);
    v16 = v15;
    v17 = (_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) - _mm_cvtsi128_si32(v10))
        * (_mm_cvtsi128_si32(_mm_srli_si128(v8, 8)) - _mm_cvtsi128_si32(v8));
    for ( i = v17; v16; i = v19 )
    {
      v19 = v16;
      v16 = i % v16;
    }
    v20 = v15 / i;
    for ( j = v17 / i; v20 > 0x7FFFFFFF || j > 0x7FFFFFFF; j >>= 1 )
    {
      v20 >>= 1;
    }
    if ( !j || !v20 )
    {
      v20 = 1;
      j = 1;
    }
    *a2 = v20;
    *a3 = j;
  }
  return j;
}
