/*
 * XREFs of ??$LambdaCustomPaintProc@V_lambda_5e374b5271d84341527b3ce16e5319fe_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x1800B2CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x18008D4D0 (-_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x18008D5E4 (-_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall LambdaCustomPaintProc<_lambda_5e374b5271d84341527b3ce16e5319fe_,ID2D1DeviceContext *>(
        struct ID2D1DeviceContext *a1,
        unsigned int *a2,
        CSwitchItemElement **a3)
{
  CSwitchItemElement *v4; // rcx
  __int64 v6; // rax
  __m128i v7; // xmm6
  __m128i v8; // xmm2
  float v9; // xmm6_4
  LANGID ThreadUILanguage; // ax
  int v11; // eax
  float v12; // xmm2_4
  float v13; // xmm3_4
  struct D2D_RECT_F v14; // [rsp+20h] [rbp-40h] BYREF
  struct D2D_RECT_F v15; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v15.left = 0.0;
  v4 = *a3;
  v15.top = 0.0;
  v6 = *(_QWORD *)a2;
  v7 = _mm_cvtsi32_si128(*a2);
  v8 = _mm_cvtsi32_si128(*((_DWORD *)v4 + 80));
  v14.left = 0.0;
  v14.top = 0.0;
  v15.right = _mm_cvtepi32_ps(v8).m128_f32[0];
  v15.bottom = (float)SHIDWORD(v6);
  v14.bottom = (float)SHIDWORD(v6);
  v9 = _mm_cvtepi32_ps(v7).m128_f32[0];
  v14.right = v9;
  v14.left = (float)*((int *)v4 + 84) + v15.right;
  v14.right = v9 - (float)*((int *)v4 + 85);
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
  {
    v12 = v15.right - v15.left;
    v13 = v14.right - v14.left;
    v15.right = v9 - (float)(v15.left - 0.0);
    v15.left = v15.right - v12;
    v14.right = v9 - (float)(v14.left - 0.0);
    v14.left = v14.right - v13;
  }
  CSwitchItemElement::_RenderIcon(*a3, &v15, a1);
  v11 = CSwitchItemElement::_RenderText(*a3, &v14, a1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
      (const char *)(unsigned int)v11);
}
