/*
 * XREFs of xxxSendSizeMessage
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     xxxCreateWindowEx
 *     xxxHandleWindowPosChanged
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorRectForDpi
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxSendSizeMessage(struct tagWND *a1, __int64 a2)
{
  __int64 v3; // rcx
  __m128i v4; // xmm0
  int v5; // r8d
  int v6; // ecx
  __int64 v8; // rbx
  unsigned int CurrentThreadCompositedDpiContext; // eax
  __m128i v10; // [rsp+50h] [rbp-18h] BYREF

  v3 = *((_QWORD *)a1 + 5);
  if ( (*(_WORD *)(v3 + 42) & 0x2FFF) == 0x29D )
  {
    v8 = *(_QWORD *)(GetDispInfo(v3, a2) + 96);
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v10, v8, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  }
  else
  {
    v4 = *(__m128i *)(v3 + 104);
    v5 = -*(_DWORD *)(v3 + 108);
    v6 = -*(_DWORD *)(v3 + 104);
    v10.m128i_i32[2] = v6 + v4.m128i_i32[2];
    v10.m128i_i32[3] = v5 + v4.m128i_i32[3];
    v10.m128i_i32[1] = v5 + v4.m128i_i32[1];
    v10.m128i_i32[0] = v6 + _mm_cvtsi128_si32(v4);
  }
  return xxxSendTransformableMessageTimeout(a1, 5u, 0, 0, 0LL, 1, 0);
}
