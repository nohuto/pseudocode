/*
 * XREFs of ?GetViewRectRelativeToInside@ViewRectHelper@KeyboardHosting@@SAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@URect@Foundation@8@PEAU9Foundation@8@@Z
 * Callers:
 *     ?GetViewRectFromPositionAndSizeRequest@ViewRectProvider@KeyboardHosting@@UEAAJAEAURect@Foundation@Windows@@00UCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@5@W4CoreKeyboardEditControlLineType@789UI@5@_NPEAU345@PEA_N5@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBURect@Foundation@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetViewRectRelativeToInside(__int64 a1, float *a2, float *a3)
{
  const struct Windows::Foundation::Rect *v6; // rdx
  const struct _tlgProvider_t *v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  float v10; // xmm2_4
  float v11; // xmm3_4
  int v12; // eax
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // [rsp+70h] [rbp+17h] BYREF
  float v21; // [rsp+74h] [rbp+1Bh] BYREF
  int v22; // [rsp+78h] [rbp+1Fh] BYREF
  int v23; // [rsp+7Ch] [rbp+23h] BYREF
  int v24; // [rsp+80h] [rbp+27h] BYREF
  int v25; // [rsp+84h] [rbp+2Bh] BYREF
  int v26; // [rsp+88h] [rbp+2Fh] BYREF
  const wchar_t *v27[4]; // [rsp+90h] [rbp+37h] BYREF
  int v28; // [rsp+C0h] [rbp+67h] BYREF
  float v29; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v7 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
    {
      v9 = *((_DWORD *)a2 + 3);
      v23 = *(_DWORD *)(a1 + 12);
      v24 = *(_DWORD *)(a1 + 4);
      v25 = *(_DWORD *)(a1 + 8);
      v26 = *(_DWORD *)(a1 + 24);
      v27[0] = (const wchar_t *)"ViewRectHelper::GetViewRectRelativeToInside - Entry";
      v28 = v9;
      v29 = a2[2];
      v20 = *((_DWORD *)a2 + 1);
      v21 = *a2;
      v22 = *(_DWORD *)(a1 + 16);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v7,
        byte_18085C635,
        (__int64)v7,
        v8,
        v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v29,
        (__int64)&v28);
    }
  }
  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)(a1 + 56), v6) )
  {
    v10 = (float)*(int *)(a1 + 8);
    v11 = (float)*(int *)(a1 + 4);
  }
  else
  {
    v10 = *(float *)(a1 + 64);
    v11 = *(float *)(a1 + 68);
  }
  v12 = *(_DWORD *)(a1 + 24);
  if ( (v12 & 0xC) == 0 )
  {
    v13 = (float)((float)(a2[2] - v10) * 0.5) + *a2;
LABEL_12:
    *a3 = v13;
    goto LABEL_16;
  }
  if ( (v12 & 4) != 0 )
  {
    v14 = *a2;
    if ( (v12 & 8) == 0 )
    {
      v13 = (float)*(int *)(a1 + 12) + v14;
      goto LABEL_12;
    }
  }
  else
  {
    if ( (v12 & 8) == 0 )
    {
      goto LABEL_16;
    }
    v14 = (float)((float)(a2[2] + *a2) - v10) - (float)*(int *)(a1 + 12);
  }
  *a3 = v14;
LABEL_16:
  if ( (v12 & 3) == 0 )
  {
    v15 = (float)(a2[3] - v11) * 0.5;
LABEL_23:
    a3[1] = v15 + a2[1];
    goto LABEL_26;
  }
  if ( (v12 & 2) != 0 )
  {
    if ( (v12 & 1) != 0 )
    {
      a3[1] = a2[1];
      goto LABEL_26;
    }
  }
  else if ( (v12 & 1) != 0 )
  {
    v15 = (float)*(int *)(a1 + 16);
    goto LABEL_23;
  }
  if ( (v12 & 2) != 0 )
  {
    a3[1] = (float)((float)(a2[3] + a2[1]) - v11) - (float)*(int *)(a1 + 16);
  }
LABEL_26:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v16 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v16 > 5u )
    {
      v28 = *((_DWORD *)a3 + 1);
      v29 = *a3;
      v27[0] = (const wchar_t *)"ViewRectHelper::GetViewRectRelativeToInside - Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v16,
        byte_18085C6D6,
        v17,
        v18,
        v27,
        (__int64)&v29,
        (__int64)&v28);
    }
  }
  return 0LL;
}
