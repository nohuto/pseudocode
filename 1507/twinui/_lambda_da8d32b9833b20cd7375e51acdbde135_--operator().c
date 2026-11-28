/*
 * XREFs of _lambda_da8d32b9833b20cd7375e51acdbde135_::operator() @ 0x18039BDAC
 * Callers:
 *     ??$LambdaCustomPaintProc@V_lambda_da8d32b9833b20cd7375e51acdbde135_@@PEAUID2D1DeviceContext@@@@YAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@_J@Z @ 0x18039B630 (--$LambdaCustomPaintProc@V_lambda_da8d32b9833b20cd7375e51acdbde135_@@PEAUID2D1DeviceContext@@@@Y.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180096F00 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x1801BC014 (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 *     ?ConvertColor@MultitaskingViewUtils@@YA?AU_D3DCOLORVALUE@@KM@Z @ 0x180392C40 (-ConvertColor@MultitaskingViewUtils@@YA-AU_D3DCOLORVALUE@@KM@Z.c)
 *     ?GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18039C3F8 (-GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 */

__int64 __fastcall lambda_da8d32b9833b20cd7375e51acdbde135_::operator()(
        CMultitaskingViewElementBase **a1,
        __int64 a2,
        __int64 a3,
        float a4)
{
  int v5; // edi
  int v7; // eax
  char v8; // r12
  unsigned int Color; // ebx
  float v10; // xmm0_4
  int v11; // eax
  unsigned int v12; // ebx
  CMultitaskingViewElementBase *v13; // rax
  wchar_t **v14; // r15
  int TextMetricsW; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  CMultitaskingViewElementBase *v18; // rcx
  LANGID ThreadUILanguage; // ax
  float v20; // xmm1_4
  float v21; // xmm0_4
  _DWORD *v22; // rax
  int v23; // eax
  wchar_t *v24; // rsi
  CMultitaskingViewElementBase *v25; // rcx
  float v26; // xmm0_4
  unsigned int v27; // ecx
  unsigned int v28; // eax
  CMultitaskingViewElementBase *v29; // rax
  float v30; // xmm0_4
  void (__fastcall *v31)(__int64, __int64 *, __int64); // rbx
  __int64 v33; // [rsp+48h] [rbp-89h] BYREF
  __int64 v34; // [rsp+50h] [rbp-81h]
  wchar_t *v35[3]; // [rsp+58h] [rbp-79h] BYREF
  struct _D3DCOLORVALUE v36; // [rsp+70h] [rbp-61h] BYREF
  __int64 v37; // [rsp+80h] [rbp-51h] BYREF
  float v38; // [rsp+88h] [rbp-49h]
  float v39; // [rsp+8Ch] [rbp-45h]
  float v40[2]; // [rsp+90h] [rbp-41h] BYREF
  float v41; // [rsp+98h] [rbp-39h]
  float v42; // [rsp+9Ch] [rbp-35h]
  __int128 v43; // [rsp+A0h] [rbp-31h] BYREF
  _BYTE v44[8]; // [rsp+B0h] [rbp-21h] BYREF
  float v45; // [rsp+B8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v34 = a3;
  v5 = a3;
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(*a1)
    || *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 97) + 56LL))(*((_QWORD *)*a1 + 97))
    || (LOBYTE(v7) = CMultitaskingViewButtonElement::_CalcButtonRenderMode((__int64)*a1), v8 = 1, v7) )
  {
    v8 = 0;
  }
  v33 = 0LL;
  Color = CImmersiveColor::GetColor(0xBEu);
  if ( v8 )
    v37 = *((_QWORD *)*a1 + 46);
  else
    v37 = 0x3F8000003F800000LL;
  v10 = HighContrastAwareOpacity<float>::operator float((float *)&v37);
  v43 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v36, (struct _D3DCOLORVALUE *)Color, v10, a4)->r;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v43, 0LL, &v33);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = *a1;
    memset(v35, 0, sizeof(v35));
    v14 = (wchar_t **)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 97) + 24LL))(*((_QWORD *)v13 + 97));
    memset_0(v44, 0, 0x24uLL);
    TextMetricsW = MultitaskingViewUtils::GetTextMetricsW(v14, *((_QWORD *)*a1 + 100), *((_QWORD *)*a1 + 101), v44);
    v12 = TextMetricsW;
    if ( TextMetricsW < 0 )
    {
      v16 = (unsigned int)TextMetricsW;
      v17 = 335LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
        (const char *)v16);
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      goto LABEL_34;
    }
    v18 = *a1;
    v40[0] = (float)*((int *)*a1 + 80);
    v40[1] = (float)*((int *)v18 + 82);
    v41 = (float)(v5 - *((_DWORD *)v18 + 162) - *((_DWORD *)v18 + 81));
    v42 = (float)(HIDWORD(v34) - *((_DWORD *)v18 + 83) - *((_DWORD *)v18 + 78));
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    {
      v20 = (float)v5 - v40[0];
      v21 = (float)v5 - v41;
      v41 = v20;
      v40[0] = v21;
    }
    else
    {
      v20 = v41;
      v21 = v40[0];
    }
    if ( v45 > (float)(v20 - v21) )
    {
      v22 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a1 + 97) + 48LL))(*((_QWORD *)*a1 + 97));
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              v35,
              L"%d",
              (unsigned int)(*v22 + 1));
      v12 = v23;
      if ( v23 < 0 )
      {
        v16 = (unsigned int)v23;
        v17 = 353LL;
        goto LABEL_18;
      }
      v14 = v35;
    }
    v24 = v14[1];
    v37 = *((_QWORD *)*a1 + 101);
    if ( v24 == (wchar_t *)-1LL )
    {
      if ( *v14 )
      {
        do
          v24 = (wchar_t *)((char *)v24 + 1);
        while ( (*v14)[(_QWORD)v24] );
      }
      else
      {
        LODWORD(v24) = 0;
      }
    }
    (*(void (__fastcall **)(__int64, wchar_t *, _QWORD, __int64, float *, __int64, _DWORD, _DWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *v14,
      (unsigned int)v24,
      v37,
      v40,
      v33,
      0,
      0);
    if ( v8 && (v25 = *a1, !*((_BYTE *)*a1 + 909)) || (v25 = *a1, *((_DWORD *)*a1 + 226)) )
    {
      if ( *((_DWORD *)v25 + 226) )
      {
        v26 = HighContrastAwareOpacity<float>::operator float((float *)v25 + 88);
        v27 = 189;
      }
      else
      {
        v26 = HighContrastAwareOpacity<float>::operator float((float *)v25 + 86);
        v27 = 188;
      }
      v28 = CImmersiveColor::GetColor(v27);
      v43 = *(_OWORD *)&MultitaskingViewUtils::ConvertColor(&v36, (struct _D3DCOLORVALUE *)v28, v26, a4)->r;
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 64LL))(v33, &v43);
      v29 = *a1;
      LODWORD(v37) = 0;
      v30 = (float)(HIDWORD(v34) - *((_DWORD *)v29 + 78));
      v31 = *(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a2 + 136LL);
      v38 = (float)v5;
      *((float *)&v37 + 1) = v30;
      v39 = (float)SHIDWORD(v34);
      v31(a2, &v37, v33);
    }
    v12 = 0;
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x14A,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
    (const char *)(unsigned int)v11);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return v12;
}
