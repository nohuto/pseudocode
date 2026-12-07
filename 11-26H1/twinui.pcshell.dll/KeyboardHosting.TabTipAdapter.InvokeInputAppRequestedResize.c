/*
 * XREFs of ?InvokeInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedResize(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  __int64 v10; // rcx
  float v11; // xmm1_4
  __m128i v12; // xmm0
  LONG v13; // eax
  __int64 (__fastcall *v14)(__int64, _QWORD, int *); // rax
  int v15; // eax
  unsigned int v16; // ebx
  LONG left; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v19[3]; // [rsp+54h] [rbp-1Ch] BYREF
  int v20[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  LONG bottom; // [rsp+90h] [rbp+20h] BYREF
  LONG right; // [rsp+A0h] [rbp+30h] BYREF
  LONG top; // [rsp+A8h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      bottom = a3->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      *(_QWORD *)v20 = "TabTipAdapter::InvokeInputAppRequestedResize";
      v19[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v6,
        byte_180858AA0,
        v7,
        v8,
        (const wchar_t **)v20,
        (__int64)v19,
        (__int64)&left,
        (__int64)&top,
        (__int64)&right,
        (__int64)&bottom);
    }
  }
  v9 = a3->right - a3->left;
  v10 = *((_QWORD *)this + 9);
  v11 = (float)a3->top;
  *(float *)v20 = (float)a3->left;
  v12 = _mm_cvtsi32_si128(v9);
  v13 = a3->bottom - a3->top;
  *(float *)&v20[1] = v11;
  v20[2] = _mm_cvtepi32_ps(v12).m128_u32[0];
  *(float *)v12.m128i_i32 = (float)v13;
  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v10 + 96LL);
  v20[3] = v12.m128i_i32[0];
  v15 = v14(v10, a2, v20);
  v16 = v15;
  if ( v15 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    209LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
