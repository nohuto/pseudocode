/*
 * XREFs of ?GetRelativePosition@ViewRectHelper@KeyboardHosting@@CA?AUtagRECT@@UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@9@U3@UtagSIZE@@@Z
 * Callers:
 *     ?GetViewRectNearCaret@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@11_NPEAU9Foundation@8@PEA_N4@Z
 *     ?GetViewRectNearFocusedElement@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@1PEAU9Foundation@8@PEA_N3@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@444@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 *     ?ShiftRectIntoContainer@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBU4@@Z
 */

struct tagRECT *__fastcall KeyboardHosting::ViewRectHelper::GetRelativePosition(
        struct tagRECT *a1,
        _DWORD *a2,
        float *a3,
        LONG *a4,
        __int64 a5)
{
  const struct _tlgProvider_t *v9; // r8
  __int64 v10; // r9
  int v11; // ecx
  float v12; // xmm0_4
  int v13; // esi
  LONG v14; // r14d
  int bottom; // ebx
  float v16; // xmm0_4
  int v17; // eax
  const struct tagRECT *v18; // r9
  tagRECT v19; // xmm2
  LONG v20; // edx
  LONG right; // eax
  LONG left; // ecx
  int v23; // r8d
  int v24; // r8d
  struct tagRECT v25; // xmm6
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  struct tagRECT *result; // rax
  tagRECT v30; // [rsp+88h] [rbp-51h] BYREF
  int v31; // [rsp+98h] [rbp-41h] BYREF
  LONG top; // [rsp+9Ch] [rbp-3Dh] BYREF
  int v33; // [rsp+A0h] [rbp-39h] BYREF
  int v34; // [rsp+A4h] [rbp-35h] BYREF
  int v35; // [rsp+A8h] [rbp-31h] BYREF
  int v36; // [rsp+ACh] [rbp-2Dh] BYREF
  int v37; // [rsp+B0h] [rbp-29h] BYREF
  float v38; // [rsp+B4h] [rbp-25h] BYREF
  LONG v39; // [rsp+B8h] [rbp-21h] BYREF
  LONG v40; // [rsp+BCh] [rbp-1Dh] BYREF
  LONG v41; // [rsp+C0h] [rbp-19h] BYREF
  tagRECT v42; // [rsp+C8h] [rbp-11h] BYREF
  struct tagRECT v43; // [rsp+D8h] [rbp-1h] BYREF

  *(_QWORD *)&v42.left = a5;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v9 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v9 > 5u )
    {
      v11 = *((_DWORD *)a3 + 3);
      v40 = a4[2];
      v41 = a4[1];
      v31 = *a4;
      top = v42.top;
      v34 = a2[6];
      *(_QWORD *)&v30.left = "ViewRectHelper::GetRelativePosition - Entry";
      v35 = v11;
      v36 = *((_DWORD *)a3 + 2);
      v37 = *((_DWORD *)a3 + 1);
      v38 = *a3;
      v39 = a4[3];
      v33 = a5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v9,
        byte_18085C8AA,
        (__int64)v9,
        v10,
        (const wchar_t **)&v30,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&top,
        (__int64)&v31,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35);
    }
  }
  v12 = a3[3] + a3[1];
  v13 = a2[6];
  v14 = (int)a3[1];
  v43.left = (int)*a3;
  bottom = (int)v12;
  v43.top = v14;
  v16 = a3[2];
  v43.bottom = bottom;
  v43.right = (int)(float)(v16 + *a3);
  v17 = 2;
  if ( v13 != 6 )
  {
    if ( v13 == 1 )
    {
      v17 = 1;
    }
    else if ( v13 != 2 )
    {
      v17 = (v13 != 4) + 3;
    }
  }
  v19 = *Windows::UI::Immersive::QueryRelativePosition(&v30, &v43, (__int64)&v42, a4, v17, 0LL);
  v30 = v19;
  if ( v13 == 1 )
  {
    v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
    if ( v20 < a4[3] || v14 > a4[1] || v14 - a4[1] < v42.top )
    {
      bottom = v30.bottom;
    }
    else
    {
      v20 = v14;
      bottom = v14 + v42.top;
      v30.top = v14;
      v30.bottom = v14 + v42.top;
    }
LABEL_24:
    left = *a4 + a2[3];
    right = left + v42.left;
    v30.left = left;
    v30.right = left + v42.left;
    goto LABEL_25;
  }
  if ( _mm_srli_si128(*(__m128i *)&v19, 8).m128i_i32[1] > a4[1] || bottom < a4[3] || bottom - a4[3] < v42.top )
  {
    bottom = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12));
    v20 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
  }
  else
  {
    v30.bottom = bottom;
    v20 = bottom - v42.top;
    v30.top = bottom - v42.top;
    v19 = v30;
  }
  if ( v13 == 2 )
  {
    goto LABEL_24;
  }
  if ( ((v13 - 4) & 0xFFFFFFFB) != 0 )
  {
    left = _mm_cvtsi128_si32((__m128i)v19);
    right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8));
    goto LABEL_26;
  }
  v20 = a4[1] + a2[4];
  right = v30.right;
  left = v30.left;
  v30.top = v20;
  bottom = v20 + v42.top;
  v30.bottom = v20 + v42.top;
LABEL_25:
  v19 = v30;
LABEL_26:
  v23 = (int)a3[2];
  v30 = v19;
  if ( right - left > v23 )
  {
    v30.right = v23 + left;
  }
  v24 = (int)a3[3];
  if ( bottom - v20 > v24 )
  {
    v30.bottom = v24 + v30.top;
  }
  v25 = *Windows::UI::Immersive::ShiftRectIntoContainer(&v42, &v43, &v30, v18);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v26 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v26 > 5u )
    {
      v31 = _mm_cvtsi128_si32((__m128i)v25);
      *(_QWORD *)&v30.left = "ViewRectHelper::GetRelativePosition - Exit";
      v34 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v25, 12));
      v33 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v25, 8));
      top = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v25, 4));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v26,
        byte_18085C70C,
        v27,
        v28,
        (const wchar_t **)&v30,
        (__int64)&v31,
        (__int64)&top,
        (__int64)&v33,
        (__int64)&v34);
    }
  }
  result = a1;
  *a1 = v25;
  return result;
}
