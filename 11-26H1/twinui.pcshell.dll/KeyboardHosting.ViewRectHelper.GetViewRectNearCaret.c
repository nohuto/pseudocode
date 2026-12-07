/*
 * XREFs of ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@444444444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?GetAvoidanceRect@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@URect@Foundation@Windows@@0@Z
 *     ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectNearCaret(
        __int128 *a1,
        __int128 *a2,
        float *a3,
        float *a4,
        char a5,
        __int64 a6,
        bool *a7,
        bool *a8)
{
  const struct Windows::Foundation::Rect *v12; // rdx
  const struct _tlgProvider_t *v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  bool *v16; // rax
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19; // r12d
  float v20; // xmm1_4
  __m128i v21; // xmm2
  struct tagRECT v22; // xmm1
  const struct tagRECT *v23; // rdx
  const struct Windows::Foundation::Rect *v24; // rdx
  LONG v25; // eax
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  struct tagRECT *RelativePosition; // rax
  float v32; // xmm3_4
  unsigned __int64 v33; // rcx
  int v34; // r8d
  int v35; // edx
  float v36; // xmm4_4
  float v37; // xmm3_4
  int v38; // rax^4
  unsigned __int64 v39; // rcx
  float v40; // xmm1_4
  float v41; // xmm2_4
  bool v42; // cc
  bool *v43; // rbx
  bool *v44; // rdi
  float v45; // xmm0_4
  float v46; // xmm1_4
  const struct Windows::Foundation::Rect *v47; // rdx
  float v48; // xmm4_4
  float v49; // xmm1_4
  float v50; // xmm0_4
  const struct _tlgProvider_t *v51; // r8
  __int64 v52; // r9
  bool v53; // cl
  char v55; // [rsp+B0h] [rbp-80h] BYREF
  char v56[3]; // [rsp+B1h] [rbp-7Fh] BYREF
  float v57; // [rsp+B4h] [rbp-7Ch] BYREF
  int v58; // [rsp+B8h] [rbp-78h] BYREF
  int v59; // [rsp+BCh] [rbp-74h] BYREF
  __m128i v60; // [rsp+C0h] [rbp-70h] BYREF
  struct tagRECT v61; // [rsp+D0h] [rbp-60h] BYREF
  int v62; // [rsp+E0h] [rbp-50h] BYREF
  int v63; // [rsp+E4h] [rbp-4Ch] BYREF
  int v64; // [rsp+E8h] [rbp-48h] BYREF
  float v65; // [rsp+ECh] [rbp-44h] BYREF
  int v66; // [rsp+F0h] [rbp-40h] BYREF
  int v67; // [rsp+F4h] [rbp-3Ch] BYREF
  int v68; // [rsp+F8h] [rbp-38h] BYREF
  float v69; // [rsp+FCh] [rbp-34h] BYREF
  int v70; // [rsp+100h] [rbp-30h] BYREF
  int v71; // [rsp+104h] [rbp-2Ch] BYREF
  int v72; // [rsp+108h] [rbp-28h] BYREF
  bool *v73; // [rsp+110h] [rbp-20h]
  bool *v74; // [rsp+118h] [rbp-18h]
  __int128 v75; // [rsp+120h] [rbp-10h] BYREF
  _OWORD v76[4]; // [rsp+130h] [rbp+0h] BYREF
  __int64 v77; // [rsp+170h] [rbp+40h]

  v74 = a7;
  v73 = a8;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v13 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v13 > 5u )
    {
      v15 = *((_DWORD *)a4 + 3);
      v67 = *((_DWORD *)a3 + 2);
      v68 = *((_DWORD *)a3 + 1);
      v69 = *a3;
      v70 = *((_DWORD *)a2 + 3);
      v71 = *((_DWORD *)a2 + 2);
      v72 = *((_DWORD *)a2 + 1);
      v57 = *(float *)a2;
      v58 = *((_DWORD *)a1 + 1);
      v59 = *((_DWORD *)a1 + 2);
      v61.left = *((_DWORD *)a1 + 6);
      v60.m128i_i64[0] = (__int64)"ViewRectHelper::GetViewRectNearCaret - Entry";
      v62 = v15;
      v63 = *((_DWORD *)a4 + 2);
      v64 = *((_DWORD *)a4 + 1);
      v65 = *a4;
      v66 = *((_DWORD *)a3 + 3);
      v55 = a5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v13,
        byte_18085C49B,
        (__int64)v13,
        v14,
        (const wchar_t **)&v60,
        (__int64)&v61,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v55,
        (__int64)&v57,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v70,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62);
    }
  }
  v16 = v73;
  *(_OWORD *)a6 = 0LL;
  *a7 = 0;
  *v16 = 0;
  if ( a5 )
  {
    v17 = a4[1];
    v18 = *a4 + a4[2];
    v60.m128i_i32[0] = (int)*a4;
    v19 = (int)v17;
    v20 = v17 + a4[3];
    v60.m128i_i32[1] = v19;
    v60.m128i_i32[2] = (int)v18;
    v60.m128i_i32[3] = (int)v20;
    v21 = v60;
  }
  else
  {
    v22 = *(struct tagRECT *)a3;
    v60 = *(__m128i *)a4;
    v61 = v22;
    v21 = *(__m128i *)KeyboardHosting::ViewRectHelper::GetAvoidanceRect((__int64)&v75, (__int64)&v61, (__int64)&v60);
    v19 = _mm_cvtsi128_si32(_mm_srli_si128(v21, 4));
  }
  v60 = v21;
  LOBYTE(v23) = KeyboardHosting::IsRectNull((KeyboardHosting *)((char *)a1 + 56), v12);
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)&v60, v23) )
  {
    if ( (_BYTE)v24 )
    {
      v45 = (float)*((int *)a1 + 2);
      v46 = (float)*((int *)a1 + 1);
    }
    else
    {
      v45 = *((float *)a1 + 16);
      v46 = *((float *)a1 + 17);
    }
    *(float *)(a6 + 8) = v45;
    *(float *)(a6 + 12) = v46;
    v37 = (float)(*((float *)a2 + 2) + *(float *)a2) - v45;
    v41 = (float)((float)(*((float *)a2 + 1) + *((float *)a2 + 3)) - v46) - 10.0;
    if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a3, v24)
      || !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, v47) )
    {
      v49 = (float)*((int *)a1 + 4);
      v37 = fminf(v37, (float)*((int *)a1 + 3) + *a3);
      v50 = a3[1];
      if ( *((_DWORD *)a1 + 6) == 1 )
      {
        v41 = fmaxf(*((float *)a2 + 1), v50 - v49);
      }
      else
      {
        v41 = fminf(v48, v50 + v49);
      }
    }
    v43 = v74;
    v44 = v73;
  }
  else
  {
    if ( (_BYTE)v24 )
    {
      v61.left = *((_DWORD *)a1 + 2);
      v25 = *((_DWORD *)a1 + 1);
    }
    else
    {
      v61.left = (int)*((float *)a1 + 16);
      v25 = (int)*((float *)a1 + 17);
    }
    v26 = *a2;
    v61.top = v25;
    v27 = *a1;
    v75 = v26;
    v28 = a1[1];
    v76[0] = v27;
    v29 = a1[2];
    v76[1] = v28;
    v30 = a1[3];
    v76[2] = v29;
    *(_QWORD *)&v29 = *((_QWORD *)a1 + 8);
    v76[3] = v30;
    v60 = v21;
    v77 = v29;
    RelativePosition = KeyboardHosting::ViewRectHelper::GetRelativePosition(
                         &v61,
                         v76,
                         (float *)&v75,
                         v60.m128i_i32,
                         *(__int64 *)&v61.left);
    v32 = *(float *)a2;
    v33 = *(_QWORD *)&RelativePosition->left;
    v34 = *(_QWORD *)&RelativePosition->right - *(_QWORD *)&RelativePosition->left;
    v35 = HIDWORD(*(_QWORD *)&RelativePosition->right) - HIDWORD(*(_QWORD *)&RelativePosition->left);
    v36 = (float)(int)*(_QWORD *)&RelativePosition->left;
    *(float *)(a6 + 8) = (float)v34;
    *(float *)(a6 + 12) = (float)v35;
    if ( v32 > v36 )
    {
      v36 = v32;
    }
    v37 = (float)(v32 + *((float *)a2 + 2)) - (float)(v34 + 1);
    if ( v36 <= v37 )
    {
      v37 = v36;
    }
    if ( a5 && (*((_BYTE *)a1 + 24) & 4) != 0 )
    {
      v37 = *a4;
    }
    if ( *((_DWORD *)a1 + 6) == 4 || *((_DWORD *)a1 + 6) == 8 )
    {
      v41 = *((float *)a2 + 1);
      v40 = (float)SHIDWORD(v33);
      if ( v41 > (float)SHIDWORD(v33) )
      {
        v40 = *((float *)a2 + 1);
      }
      if ( SHIDWORD(v33) > v19 )
      {
        v41 = (float)(v41 + *((float *)a2 + 3)) - (float)(v35 + 1);
        v42 = v40 <= v41;
      }
      else
      {
        v42 = v41 <= v40;
      }
      if ( v42 )
      {
        v41 = v40;
      }
    }
    else
    {
      v38 = HIDWORD(v33);
      v39 = HIDWORD(v33);
      if ( v38 > v19 )
      {
        v40 = (float)(*((_DWORD *)a1 + 4) + (int)v39);
        v41 = fminf((float)(*((float *)a2 + 3) + *((float *)a2 + 1)) - (float)(v35 + 1), v40);
      }
      else
      {
        v40 = (float)((int)v39 - *((_DWORD *)a1 + 4));
        v41 = fmaxf(*((float *)a2 + 1), v40);
      }
    }
    v43 = v74;
    *v74 = v36 != v37;
    v44 = v73;
    *v73 = v40 != v41;
  }
  *(float *)a6 = v37;
  *(float *)(a6 + 4) = v41;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v51 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v51 > 5u )
    {
      v53 = *v44;
      v57 = *(float *)a6;
      v60.m128i_i64[0] = (__int64)"ViewRectHelper::GetViewRectNearCaret - Exit";
      v55 = v53;
      v56[0] = *v43;
      v61.left = *(_DWORD *)(a6 + 12);
      v59 = *(_DWORD *)(a6 + 8);
      v58 = *(_DWORD *)(a6 + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v51,
        byte_18085C5AF,
        (__int64)v51,
        v52,
        (const wchar_t **)&v60,
        (__int64)&v57,
        (__int64)&v58,
        (__int64)&v59,
        (__int64)&v61,
        (__int64)v56,
        (__int64)&v55);
    }
  }
  return 0LL;
}
