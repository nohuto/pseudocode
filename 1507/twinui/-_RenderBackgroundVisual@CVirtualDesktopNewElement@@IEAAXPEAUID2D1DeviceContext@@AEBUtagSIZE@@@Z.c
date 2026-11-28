/*
 * XREFs of ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x18039E6C4
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_fddcf7dc0706d29801b99bd1e32708b7_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18039DF00 (--$LambdaCustomPaintProc@V_lambda_fddcf7dc0706d29801b99bd1e32708b7_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180096F00 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x1801BC014 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?ConvertColor@MultitaskingViewUtils@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180392C40 (-ConvertColor@MultitaskingViewUtils@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ?GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18039C3F8 (-GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidColorBrush@@H@Z @ 0x18039E068 (-DrawInsetRect@MultitaskingViewUtils@@YAXPEAUID2D1DeviceContext@@AEAUD2D_RECT_F@@PEAUID2D1SolidC.c)
 *     ?_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z @ 0x18039F0B8 (-_GetStateBasedColor@CMultitaskingViewButtonElement@@IEAAKW4IMMERSIVE_COLOR_TYPE@@00@Z.c)
 */

void __fastcall CVirtualDesktopNewElement::_RenderBackgroundVisual(
        CVirtualDesktopNewElement *this,
        struct ID2D1DeviceContext *a2,
        const struct tagSIZE *a3,
        float a4)
{
  __m128i v4; // xmm1
  __m128i v6; // xmm0
  __int64 v8; // rax
  int TextMetricsW; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int Color; // eax
  float *v13; // rcx
  float v14; // xmm2_4
  unsigned __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned int StateBasedColor; // eax
  unsigned int v18; // eax
  int v19; // eax
  float v20; // xmm1_4
  __int64 v21; // rax
  void (__fastcall *v22)(struct ID2D1DeviceContext *, int *, __int64, _QWORD, int *, struct D2D_RECT_F *, _DWORD, _DWORD); // rbx
  __int64 v23; // rdi
  float v24; // xmm0_4
  struct D2D_RECT_F *v25; // [rsp+40h] [rbp-49h] BYREF
  int v26; // [rsp+48h] [rbp-41h] BYREF
  struct _D3DCOLORVALUE v27; // [rsp+50h] [rbp-39h] BYREF
  __int128 v28; // [rsp+60h] [rbp-29h] BYREF
  __m128i v29; // [rsp+70h] [rbp-19h] BYREF
  int v30[4]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp+7h] BYREF
  float v32; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = _mm_cvtsi32_si128(a3->cx);
  v6 = _mm_cvtsi32_si128(a3->cy);
  v29.m128i_i64[0] = 0LL;
  v25 = 0LL;
  v29.m128i_i32[2] = _mm_cvtepi32_ps(v4).m128_u32[0];
  v29.m128i_i32[3] = _mm_cvtepi32_ps(v6).m128_u32[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v8 = *(_QWORD *)a2;
  v28 = _xmm;
  TextMetricsW = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, __int128 *, _QWORD, struct D2D_RECT_F **))(v8 + 64))(
                   a2,
                   &v28,
                   0LL,
                   &v25);
  if ( TextMetricsW < 0 )
  {
    v10 = 182LL;
    goto LABEL_19;
  }
  if ( *((_BYTE *)this + 768) )
  {
    LOBYTE(v11) = CMultitaskingViewButtonElement::_CalcButtonRenderMode((__int64)this);
    if ( v11 == 2 )
    {
      Color = CImmersiveColor::GetColor(0xC4u);
      v13 = (float *)((char *)this + 552);
    }
    else
    {
      if ( ((v11 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( !(unsigned int)IsHighContrast() )
          goto LABEL_12;
        v14 = FLOAT_1_0;
        v15 = (unsigned int)CImmersiveColor::GetColor(0xC2u);
        goto LABEL_11;
      }
      Color = CImmersiveColor::GetColor(0xC3u);
      v13 = (float *)((char *)this + 544);
    }
    v16 = Color;
    v14 = HighContrastAwareOpacity<float>::operator float(v13);
    v15 = v16;
LABEL_11:
    v28 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v27, (struct _D3DCOLORVALUE *)v15, v14, a4)->r;
    (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v25->left + 64LL))(v25, &v28);
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, __m128i *, struct D2D_RECT_F *))(*(_QWORD *)a2 + 136LL))(
      a2,
      &v29,
      v25);
  }
LABEL_12:
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(this) )
  {
    StateBasedColor = CImmersiveColor::GetColor(0xC5u);
LABEL_16:
    v28 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v27, (struct _D3DCOLORVALUE *)StateBasedColor, 1.0, a4)->r;
    (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v25->left + 64LL))(v25, &v28);
    MultitaskingViewUtils::DrawInsetRect(a2, &v29, v25, (struct ID2D1SolidColorBrush *)*((unsigned int *)this + 141));
    goto LABEL_17;
  }
  if ( (unsigned int)IsHighContrast() )
  {
    StateBasedColor = CMultitaskingViewButtonElement::_GetStateBasedColor(this, 1161LL, 1162LL, 1163LL);
    goto LABEL_16;
  }
LABEL_17:
  v18 = CMultitaskingViewButtonElement::_GetStateBasedColor(this, 191LL, 192LL, 193LL);
  v28 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v27, (struct _D3DCOLORVALUE *)v18, 1.0, a4)->r;
  (*(void (__fastcall **)(struct D2D_RECT_F *, __int128 *))(*(_QWORD *)&v25->left + 64LL))(v25, &v28);
  v19 = *((_DWORD *)this + 133);
  *(_QWORD *)v30 = v29.m128i_i64[0];
  v20 = (float)v19;
  v21 = *(_QWORD *)a2;
  v26 = 59152;
  v22 = *(void (__fastcall **)(struct ID2D1DeviceContext *, int *, __int64, _QWORD, int *, struct D2D_RECT_F *, _DWORD, _DWORD))(v21 + 216);
  v30[2] = v29.m128i_i32[2];
  *(float *)&v30[3] = *(float *)&v29.m128i_i32[3] - v20;
  v22(a2, &v26, 1LL, *((_QWORD *)this + 90), v30, v25, 0, 0);
  TextMetricsW = MultitaskingViewUtils::GetTextMetricsW(
                   (__int64 *)this + 97,
                   *((_QWORD *)this + 92),
                   *((_QWORD *)this + 91),
                   (__int64)v31);
  if ( TextMetricsW >= 0 )
  {
    v23 = *((_QWORD *)this + 91);
    LODWORD(v28) = v29.m128i_i32[0];
    v24 = (float)*((int *)this + 145);
    DWORD2(v28) = v29.m128i_i32[2];
    *((float *)&v28 + 3) = *(float *)&v29.m128i_i32[3] - v24;
    *((float *)&v28 + 1) = (float)(*(float *)&v29.m128i_i32[3] - v24) - v32;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 97);
    (*(void (__fastcall **)(struct ID2D1DeviceContext *, _QWORD, _QWORD, __int64, __int128 *, struct D2D_RECT_F *, _DWORD, _DWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *((_QWORD *)this + 97),
      *((unsigned int *)this + 196),
      v23,
      &v28,
      v25,
      0,
      0);
    goto LABEL_21;
  }
  v10 = 233LL;
LABEL_19:
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
    (const char *)(unsigned int)TextMetricsW);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
}
