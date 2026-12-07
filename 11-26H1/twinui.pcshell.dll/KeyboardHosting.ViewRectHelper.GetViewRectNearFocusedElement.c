/*
 * XREFs of ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectNearFocusedElement(
        __int128 *a1,
        float *a2,
        float *a3,
        __int64 a4,
        bool *a5,
        bool *a6)
{
  const struct _tlgProvider_t *v10; // r8
  __int64 v11; // r9
  int v12; // ecx
  float v13; // xmm1_4
  const struct Windows::Foundation::Rect *v14; // rdx
  int v15; // r13d
  unsigned int v16; // edx
  int v17; // r8d
  int v18; // r9d
  LONG v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  struct tagRECT *RelativePosition; // rax
  float v26; // xmm4_4
  float v27; // xmm3_4
  __int64 v28; // r8
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  bool v31; // zf
  float v32; // xmm4_4
  float v33; // xmm3_4
  int v34; // eax
  float v35; // xmm1_4
  float v36; // xmm2_4
  bool v37; // cc
  float v38; // xmm1_4
  float v39; // xmm2_4
  const struct _tlgProvider_t *v40; // r8
  __int64 v41; // r9
  bool v42; // cl
  bool v44; // [rsp+80h] [rbp-80h] BYREF
  bool v45[3]; // [rsp+81h] [rbp-7Fh] BYREF
  float v46; // [rsp+84h] [rbp-7Ch] BYREF
  int v47; // [rsp+88h] [rbp-78h] BYREF
  int v48; // [rsp+8Ch] [rbp-74h] BYREF
  struct tagRECT v49; // [rsp+90h] [rbp-70h] BYREF
  const wchar_t *v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  int v53; // [rsp+B0h] [rbp-50h] BYREF
  int v54; // [rsp+B4h] [rbp-4Ch] BYREF
  int v55; // [rsp+B8h] [rbp-48h] BYREF
  float v56; // [rsp+BCh] [rbp-44h] BYREF
  int v57; // [rsp+C0h] [rbp-40h] BYREF
  int v58; // [rsp+C4h] [rbp-3Ch] BYREF
  int v59; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v60; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v61[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+120h] [rbp+20h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      v12 = *((_DWORD *)a3 + 3);
      v58 = *((_DWORD *)a2 + 2);
      v59 = *((_DWORD *)a2 + 1);
      v46 = *a2;
      v47 = *((_DWORD *)a1 + 1);
      v48 = *((_DWORD *)a1 + 2);
      v49.left = *((_DWORD *)a1 + 6);
      v50 = (const wchar_t *)"ViewRectHelper::GetViewRectNearFocusedElement - Entry";
      v53 = v12;
      v54 = *((_DWORD *)a3 + 2);
      v55 = *((_DWORD *)a3 + 1);
      v56 = *a3;
      v57 = *((_DWORD *)a2 + 3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_18085C768,
        (__int64)v10,
        v11,
        &v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53);
    }
  }
  v13 = a3[1];
  *(_OWORD *)a4 = 0LL;
  *a5 = 0;
  v14 = (const struct Windows::Foundation::Rect *)(unsigned int)(int)*a3;
  *a6 = 0;
  v15 = (int)v13;
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)((char *)a1 + 56), v14) )
  {
    v49.left = *((_DWORD *)a1 + 2);
    v19 = *((_DWORD *)a1 + 1);
  }
  else
  {
    v49.left = (int)*((float *)a1 + 16);
    v19 = (int)*((float *)a1 + 17);
  }
  v20 = *(_OWORD *)a2;
  v49.top = v19;
  v21 = *a1;
  v60 = v20;
  v50 = (const wchar_t *)__PAIR64__(v15, v16);
  v22 = a1[1];
  v51 = v17;
  v61[0] = v21;
  v23 = a1[2];
  v52 = v18;
  v61[1] = v22;
  v24 = a1[3];
  v61[2] = v23;
  *(_QWORD *)&v23 = *((_QWORD *)a1 + 8);
  v61[3] = v24;
  v62 = v23;
  RelativePosition = KeyboardHosting::ViewRectHelper::GetRelativePosition(
                       &v49,
                       v61,
                       (float *)&v60,
                       (LONG *)&v50,
                       *(__int64 *)&v49.left);
  v26 = *a2;
  v27 = *a2 + a2[2];
  v28 = *(_QWORD *)&RelativePosition->right;
  v29 = *(_QWORD *)&RelativePosition->left;
  v30 = HIDWORD(v29);
  v31 = *((_DWORD *)a1 + 6) == 4;
  *(float *)(a4 + 8) = (float)(v28 - (unsigned int)v29);
  v32 = fmaxf(v26, (float)(int)v29);
  *(float *)(a4 + 12) = (float)(HIDWORD(v28) - HIDWORD(v29));
  v33 = fminf(v27 - (float)(v28 - (unsigned int)v29 + 1), v32);
  if ( v31 || *((_DWORD *)a1 + 6) == 8 )
  {
    v39 = a2[1];
    v38 = v39 + a2[3];
    v36 = fmaxf(v39, (float)SHIDWORD(v29));
  }
  else
  {
    v34 = *((_DWORD *)a1 + 4);
    if ( (int)v30 <= v15 )
    {
      v35 = a2[1];
      v36 = (float)((int)v30 - v34);
      v37 = v35 <= v36;
      goto LABEL_14;
    }
    v38 = a2[3] + a2[1];
    v36 = (float)((int)v30 + v34);
  }
  v35 = v38 - (float)(HIDWORD(v28) - HIDWORD(v29) + 1);
  v37 = v36 <= v35;
LABEL_14:
  if ( v37 )
  {
    v35 = v36;
  }
  *a5 = v32 != v33;
  *a6 = v36 != v35;
  *(float *)a4 = v33;
  *(float *)(a4 + 4) = v35;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v40 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v40 > 5u )
    {
      v42 = *a6;
      v46 = *(float *)a4;
      v50 = (const wchar_t *)"ViewRectHelper::GetViewRectNearFocusedElement - Exit";
      v44 = v42;
      v45[0] = *a5;
      v49.left = *(_DWORD *)(a4 + 12);
      v48 = *(_DWORD *)(a4 + 8);
      v47 = *(_DWORD *)(a4 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v40,
        byte_18085C824,
        (__int64)v40,
        v41,
        &v50,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)v45,
        (__int64)&v44);
    }
  }
  return 0LL;
}
