/*
 * XREFs of ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 * Callers:
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?ShowView@TextUIController@KeyboardHosting@@AEAAJPEAUTextUIViewInfo@2@PEBUtagRECT@@PEBUTextUIViewOptions@2@@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callees:
 *     ??$ComputePrimaryViewAnimationDurations@AEA_NAEA_NAEA_NII@TouchKeyboardExperienceTelemetryLogger@@SAXAEA_N00$$QEAI1@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$03@@555@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?ComputeCubicBezierProgress@AnimationCoordinationHelper@KeyboardHosting@@CAN_NM@Z
 *     ?GetForegroundAppPhysicalRect@ViewRectHelper@KeyboardHosting@@SAJPEAUtagRECT@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

_DWORD *__fastcall KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
        _DWORD *a1,
        unsigned __int8 a2,
        char a3,
        const RECT *a4)
{
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  double v11; // xmm6_8
  double v12; // xmm7_8
  float v13; // xmm7_4
  float v14; // xmm8_4
  const struct _tlgProvider_t *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  _DWORD *result; // rax
  char v20; // [rsp+68h] [rbp-69h] BYREF
  unsigned __int8 v21[7]; // [rsp+69h] [rbp-68h] BYREF
  char v22[8]; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int8 v23[8]; // [rsp+78h] [rbp-59h] BYREF
  RECT v24; // [rsp+80h] [rbp-51h] BYREF
  float v25; // [rsp+90h] [rbp-41h] BYREF
  const wchar_t *v26; // [rsp+98h] [rbp-39h] BYREF
  const wchar_t *v27; // [rsp+A0h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+A8h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+B8h] [rbp-19h] BYREF

  v23[0] = a2;
  v22[0] = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v24.left = a4->bottom;
      v24.top = a4->right;
      v24.right = a4->top;
      v24.bottom = a4->left;
      v26 = (const wchar_t *)"AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations - Entry";
      v20 = a3;
      v21[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_18085C28E,
        v9,
        v10,
        &v26,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&v24.bottom,
        (__int64)&v24.right,
        (__int64)&v24.top,
        (__int64)&v24);
    }
  }
  v20 = 0;
  v11 = 0.0;
  v12 = 0.0;
  rcSrc2 = 0LL;
  if ( !a3 || (unsigned int)KeyboardHosting::ViewRectHelper::GetForegroundAppPhysicalRect(&rcSrc2) )
  {
    if ( a2 )
    {
      v18 = 2500000;
    }
    else
    {
      v18 = a3 != 0 ? 1670000 : 830000;
    }
    v12 = (double)v18 - 100000.0;
  }
  else
  {
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a4, &rcSrc2) )
    {
      v13 = (float)(rcDst.bottom - rcDst.top);
      v14 = v13 / (float)(a4->bottom - a4->top);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v15 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v15 > 5u )
        {
          v24 = rcSrc2;
          v27 = (const wchar_t *)"AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations - Overlap computed";
          v25 = v14;
          *(float *)&v26 = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v15,
            byte_18085C3C1,
            v16,
            v17,
            &v27,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v24.top,
            (__int64)&v24.right,
            (__int64)&v24.bottom);
        }
      }
      if ( a2 )
      {
        if ( (float)(v13 / (float)(rcSrc2.bottom - rcSrc2.top)) >= 0.6 )
        {
          v12 = 0.0;
          v20 = 1;
        }
        else
        {
          v12 = KeyboardHosting::AnimationCoordinationHelper::ComputeCubicBezierProgress(a2, 1.0 - v14) * 2500000.0
              + 100000.0;
          v11 = 2500000.0 - v12;
        }
      }
      else
      {
        v11 = KeyboardHosting::AnimationCoordinationHelper::ComputeCubicBezierProgress(0, v14) * 1670000.0;
        v12 = 1670000.0 - v11;
      }
    }
  }
  LODWORD(v26) = (int)v11;
  LODWORD(v25) = (int)v12;
  TouchKeyboardExperienceTelemetryLogger::ComputePrimaryViewAnimationDurations<bool &,bool &,bool &,unsigned int,unsigned int>(
    v23,
    v22,
    &v20,
    (int *)&v25,
    (int *)&v26);
  result = a1;
  *a1 = (int)v11;
  a1[1] = (int)v12;
  return result;
}
