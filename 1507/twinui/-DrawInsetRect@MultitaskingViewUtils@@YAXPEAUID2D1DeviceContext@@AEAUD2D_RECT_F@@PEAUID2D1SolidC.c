/*
 * XREFs of ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x18039E068
 * Callers:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_caeaf07e2077aeef7962ff3a264dcec9_::operator() @ 0x1803A002C (_lambda_caeaf07e2077aeef7962ff3a264dcec9_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall MultitaskingViewUtils::DrawInsetRect(
        MultitaskingViewUtils *this,
        const __m128i *a2,
        struct D2D_RECT_F *a3,
        struct ID2D1SolidColorBrush *a4)
{
  __m128i v4; // xmm0
  __int64 v5; // rax
  void (__fastcall *v6)(MultitaskingViewUtils *, __m128i *, struct D2D_RECT_F *); // rbx
  __m128i v7; // [rsp+30h] [rbp-48h] BYREF

  v4 = _mm_loadu_si128(a2);
  v5 = *(_QWORD *)this;
  v7 = v4;
  v6 = *(void (__fastcall **)(MultitaskingViewUtils *, __m128i *, struct D2D_RECT_F *))(v5 + 128);
  *(float *)v7.m128i_i32 = *(float *)v4.m128i_i32 + (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[2] = *(float *)&v4.m128i_i32[2] - (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[1] = *(float *)&v4.m128i_i32[1] + (float)((float)(int)a4 * 0.5);
  *(float *)&v7.m128i_i32[3] = *(float *)&v4.m128i_i32[3] - (float)((float)(int)a4 * 0.5);
  v6(this, &v7, a3);
}
