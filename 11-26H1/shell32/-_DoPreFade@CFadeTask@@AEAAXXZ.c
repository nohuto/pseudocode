/*
 * XREFs of ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x1805614AC
 * Callers:
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180561364 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z @ 0x18056113C (-BlendLayeredWindow@@YAHPEAUHWND__@@PEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@12E@Z.c)
 */

void __fastcall CFadeTask::_DoPreFade(CFadeTask *this)
{
  HWND Window; // rax
  HDC DC; // rax
  HDC v4; // rdi
  __m128i v5; // xmm1
  HWND v6; // rcx
  struct tagSIZE v7; // xmm0_8
  HDC v8; // [rsp+20h] [rbp-68h]
  POINT v9; // [rsp+60h] [rbp-28h] BYREF
  struct tagSIZE v10; // [rsp+68h] [rbp-20h] BYREF
  struct tagPOINT v11; // [rsp+70h] [rbp-18h] BYREF

  Window = (HWND)*((_QWORD *)this + 2);
  if ( Window
    || (Window = SHFusionCreateWindowEx(
                   0x800A8u,
                   L"SysFader",
                   L"SysFader",
                   0x80000000,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   g_hinst,
                   0LL),
        (*((_QWORD *)this + 2) = Window) != 0LL) )
  {
    DC = GetDC(Window);
    v4 = DC;
    if ( DC )
    {
      v5 = _mm_loadl_epi64((const __m128i *)((char *)this + 24));
      v6 = (HWND)*((_QWORD *)this + 2);
      v7 = (struct tagSIZE)_mm_sub_epi32(_mm_loadl_epi64((const __m128i *)this + 2), v5).m128i_u64[0];
      v8 = (HDC)*((_QWORD *)this + 5);
      v9 = 0LL;
      v11 = (struct tagPOINT)v5.m128i_i64[0];
      v10 = v7;
      BlendLayeredWindow(v6, DC, &v11, &v10, v8, &v9, 0xC8u);
      ReleaseDC(*((HWND *)this + 2), v4);
    }
    SetWindowPos(*((HWND *)this + 2), HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x53u);
  }
}
