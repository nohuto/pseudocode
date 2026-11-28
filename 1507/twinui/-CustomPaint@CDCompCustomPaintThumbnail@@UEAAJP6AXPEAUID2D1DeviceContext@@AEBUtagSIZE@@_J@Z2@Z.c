/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z2@Z @ 0x180096810
 * Callers:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x18008D7B8 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x18008D4D0 (-_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     ?_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x18008D5E4 (-_RenderText@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802457D4 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        __int64 (__fastcall *a2)(struct ID2D1DeviceContext *),
        CSwitchItemElement **a3)
{
  _QWORD *v3; // r14
  void (__fastcall *v7)(char *); // rbx
  __int64 v8; // rdi
  struct ID2D1DeviceContext *v9; // rbx
  unsigned int *v10; // rsi
  CSwitchItemElement *v11; // rcx
  __int64 v12; // rax
  __m128i v13; // xmm2
  __m128i v14; // xmm6
  float v15; // xmm6_4
  LANGID ThreadUILanguage; // ax
  float v17; // xmm2_4
  float v18; // xmm3_4
  int v19; // eax
  struct ID2D1DeviceContext *v20; // rsi
  struct ID2D1DeviceContext *v22; // [rsp+38h] [rbp-39h] BYREF
  int v23[2]; // [rsp+40h] [rbp-31h] BYREF
  int v24; // [rsp+48h] [rbp-29h]
  struct D2D_RECT_F v25; // [rsp+50h] [rbp-21h] BYREF
  D2D_RECT_F v26; // [rsp+60h] [rbp-11h] BYREF
  float v27; // [rsp+70h] [rbp-1h]
  float v28; // [rsp+74h] [rbp+3h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v3 = (_QWORD *)((char *)this - 16);
  if ( this != (CDCompCustomPaintThumbnail *)16 )
  {
    v7 = *(void (__fastcall **)(char *))(*v3 + 8LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((char *)this - 16);
    else
      v7((char *)this - 16);
  }
  v8 = v3[55];
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(v3[55]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v8 + 24LL))(v8, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *(_QWORD *)v23 = 0LL;
  v22 = 0LL;
  v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct ID2D1DeviceContext **, int *))(**((_QWORD **)this + 70)
                                                                                               + 24LL))(
          *((_QWORD *)this + 70),
          0LL,
          &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
          &v22,
          v23);
  if ( v24 >= 0 )
  {
    v27 = (float)v23[0];
    v28 = (float)v23[1];
    v26 = (D2D_RECT_F)_xmm;
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, D2D_RECT_F *))(*(_QWORD *)v22 + 240LL))(v22, &v26);
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD))(*(_QWORD *)v22 + 376LL))(v22, 0LL);
    v9 = v22;
    v10 = (unsigned int *)((char *)this + 568);
    if ( a2 == LambdaCustomPaintProc<_lambda_5e374b5271d84341527b3ce16e5319fe_,ID2D1DeviceContext *> )
    {
      v11 = *a3;
      v26.left = 0.0;
      v26.top = 0.0;
      v12 = *(_QWORD *)v10;
      v13 = _mm_cvtsi32_si128(*((_DWORD *)v11 + 80));
      v25.left = 0.0;
      v25.top = 0.0;
      v14 = _mm_cvtsi32_si128(*v10);
      v26.right = _mm_cvtepi32_ps(v13).m128_f32[0];
      v26.bottom = (float)SHIDWORD(v12);
      v25.bottom = (float)SHIDWORD(v12);
      v15 = _mm_cvtepi32_ps(v14).m128_f32[0];
      v25.right = v15;
      v25.left = (float)*((int *)v11 + 84) + v26.right;
      v25.right = v15 - (float)*((int *)v11 + 85);
      ThreadUILanguage = GetThreadUILanguage();
      if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
      {
        v17 = v26.right - v26.left;
        v18 = v25.right - v25.left;
        v26.right = v15 - (float)(v26.left - 0.0);
        v26.left = v26.right - v17;
        v25.right = v15 - (float)(v25.left - 0.0);
        v25.left = v25.right - v18;
      }
      CSwitchItemElement::_RenderIcon(*a3, &v26, v9);
      v19 = CSwitchItemElement::_RenderText(*a3, &v25, v9);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C6,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
          (const char *)(unsigned int)v19);
    }
    else
    {
      ((void (__fastcall *)(struct ID2D1DeviceContext *, char *, CSwitchItemElement **))a2)(v22, (char *)this + 568, a3);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 70) + 32LL))(*((_QWORD *)this + 70));
  }
  v20 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  return (unsigned int)v24;
}
