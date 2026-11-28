/*
 * XREFs of _lambda_76c0be8a91e5768d5eaebaf98d514b88_::operator() @ 0x180395AE8
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_76c0be8a91e5768d5eaebaf98d514b88_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x180395A90 (--$LambdaCustomPaintProc@V_lambda_76c0be8a91e5768d5eaebaf98d514b88_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConvertColor@MultitaskingViewUtils@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180392C40 (-ConvertColor@MultitaskingViewUtils@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 */

__int64 __fastcall lambda_76c0be8a91e5768d5eaebaf98d514b88_::operator()(__int64 a1, __int64 *a2, __int64 a3, float a4)
{
  unsigned int v4; // ebx
  unsigned int Color; // edi
  struct _D3DCOLORVALUE *v8; // rax
  float *v9; // rcx
  float v10; // xmm6_4
  float v11; // xmm7_4
  __int128 v12; // xmm1
  int v13; // eax
  unsigned int v14; // edi
  int v15; // ecx
  float v16; // xmm7_4
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  __m128i v20; // xmm6
  void (__fastcall *v21)(__int64 *, struct _D3DCOLORVALUE *, __int64); // rbx
  __int64 v22; // rax
  void (__fastcall *v23)(__int64 *, struct _D3DCOLORVALUE *, _QWORD); // rbx
  __int64 v24; // rax
  void (__fastcall *v25)(__int64 *, struct _D3DCOLORVALUE *, __int64); // rbx
  __int64 v27; // [rsp+38h] [rbp-79h] BYREF
  __int64 v28; // [rsp+40h] [rbp-71h] BYREF
  int v29[2]; // [rsp+48h] [rbp-69h] BYREF
  __int64 v30; // [rsp+50h] [rbp-61h]
  struct _D3DCOLORVALUE v31; // [rsp+58h] [rbp-59h] BYREF
  _DWORD v32[4]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v33; // [rsp+78h] [rbp-39h] BYREF
  __int128 v34; // [rsp+88h] [rbp-29h] BYREF
  int v35; // [rsp+98h] [rbp-19h] BYREF
  __int128 v36; // [rsp+9Ch] [rbp-15h]
  int v37; // [rsp+ACh] [rbp-5h]
  __int128 v38; // [rsp+B0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v4 = a3;
  v30 = a3;
  Color = CImmersiveColor::GetColor(0xABu);
  v8 = MultitaskingViewUtils::ConvertColor(&v31, (struct _D3DCOLORVALUE *)Color, 0.0, a4);
  v9 = (float *)(*(_QWORD *)a1 + 344LL);
  v33 = *(_OWORD *)&v8->r;
  v10 = 1.0 - HighContrastAwareOpacity<float>::operator float(v9);
  v11 = 1.0
      - (float)(v10 / (float)(1.0 - HighContrastAwareOpacity<float>::operator float((float *)(*(_QWORD *)a1 + 332LL))));
  v12 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v31, (struct _D3DCOLORVALUE *)Color, v11, a4)->r;
  v35 = 0;
  v28 = 0LL;
  v34 = v12;
  v37 = 1065353216;
  v38 = v12;
  v36 = v33;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v13 = (*(__int64 (__fastcall **)(__int64 *, int *, __int64))(*a2 + 72))(a2, &v35, 2LL);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = HIDWORD(v30) - *(_DWORD *)(*(_QWORD *)a1 + 352LL);
    v32[0] = 0;
    v32[1] = 0;
    v32[2] = 0;
    *(_QWORD *)v29 = 0LL;
    v16 = (float)v15;
    *(float *)&v32[3] = (float)v15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    v17 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64, int *))(*a2 + 80))(a2, v32, 0LL, v28, v29);
    v14 = v17;
    if ( v17 >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      v18 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64 *))(*a2 + 64))(a2, &v33, 0LL, &v27);
      v14 = v18;
      if ( v18 >= 0 )
      {
        v19 = *a2;
        *(_QWORD *)&v31.r = 0LL;
        v20 = _mm_cvtsi32_si128(v4);
        v21 = *(void (__fastcall **)(__int64 *, struct _D3DCOLORVALUE *, __int64))(v19 + 136);
        v20.m128i_i32[0] = _mm_cvtepi32_ps(v20).m128_u32[0];
        *(_QWORD *)&v31.b = v20.m128i_u32[0];
        v21(a2, &v31, v27);
        v22 = *a2;
        *(_QWORD *)&v31.r = 0LL;
        LODWORD(v31.b) = v20.m128i_i32[0];
        v23 = *(void (__fastcall **)(__int64 *, struct _D3DCOLORVALUE *, _QWORD))(v22 + 136);
        v31.a = v16;
        v23(a2, &v31, *(_QWORD *)v29);
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v27 + 64LL))(v27, &v34);
        v24 = *a2;
        v31.r = 0.0;
        v25 = *(void (__fastcall **)(__int64 *, struct _D3DCOLORVALUE *, __int64))(v24 + 136);
        v31.g = v16;
        v31.a = (float)SHIDWORD(v30);
        LODWORD(v31.b) = v20.m128i_i32[0];
        v25(a2, &v31, v27);
        v14 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x374,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x371,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x369,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
      (const char *)(unsigned int)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  return v14;
}
