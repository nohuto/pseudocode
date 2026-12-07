/*
 * XREFs of ?FireInputPaneShowingEvent@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@0@Z
 * Callers:
 *     ?OnInputAppRequestedResize@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedResizeEventArgs@45678@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::FireInputPaneShowingEvent(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  const struct _tlgProvider_t *v8; // r8
  __int64 v9; // r9
  LONG bottom; // ecx
  unsigned int v11; // eax
  __int64 v12; // rcx
  float v13; // xmm1_4
  __m128i v14; // xmm0
  unsigned int v15; // eax
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  unsigned int v18; // eax
  __int128 v19; // xmm2
  __m128i v20; // xmm0
  LONG v21; // eax
  __int64 (__fastcall *v22)(__int64, _QWORD, _OWORD *, int *); // rax
  __int128 v23; // xmm1
  int v24; // eax
  int v26; // [rsp+20h] [rbp-59h]
  int v27[4]; // [rsp+70h] [rbp-9h] BYREF
  LONG v28; // [rsp+80h] [rbp+7h] BYREF
  LONG v29; // [rsp+84h] [rbp+Bh] BYREF
  LONG right; // [rsp+88h] [rbp+Fh] BYREF
  LONG top; // [rsp+8Ch] [rbp+13h] BYREF
  LONG left; // [rsp+90h] [rbp+17h] BYREF
  _DWORD v33[3]; // [rsp+94h] [rbp+1Bh] BYREF
  _OWORD v34[3]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  LONG v36; // [rsp+E0h] [rbp+67h] BYREF
  LONG v37; // [rsp+F0h] [rbp+77h] BYREF
  LONG v38; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      bottom = a4->bottom;
      right = a3->right;
      top = a3->top;
      left = a3->left;
      *(_QWORD *)v27 = "TabTipAdapter::FireInputPaneShowingEvent";
      v36 = bottom;
      v37 = a4->right;
      v38 = a4->top;
      v28 = a4->left;
      v29 = a3->bottom;
      v33[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_18085899D,
        (__int64)v8,
        v9,
        (const wchar_t **)v27,
        (__int64)v33,
        (__int64)&left,
        (__int64)&top,
        (__int64)&right,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36);
    }
  }
  v11 = a4->right - a4->left;
  v12 = *((_QWORD *)this + 9);
  v13 = (float)a4->top;
  *(float *)v27 = (float)a4->left;
  v14 = _mm_cvtsi32_si128(v11);
  v15 = a4->bottom - a4->top;
  *(float *)&v27[1] = v13;
  v16 = _mm_cvtsi32_si128(a3->top);
  v27[2] = _mm_cvtepi32_ps(v14).m128_u32[0];
  v17 = _mm_cvtsi32_si128(v15);
  v18 = a3->right - a3->left;
  v27[3] = _mm_cvtepi32_ps(v17).m128_u32[0];
  v19 = *(_OWORD *)v27;
  *(float *)v17.m128i_i32 = (float)a3->left;
  v27[1] = _mm_cvtepi32_ps(v16).m128_u32[0];
  v27[0] = v17.m128i_i32[0];
  v20 = _mm_cvtsi32_si128(v18);
  v21 = a3->bottom - a3->top;
  v27[2] = _mm_cvtepi32_ps(v20).m128_u32[0];
  *(float *)v20.m128i_i32 = (float)v21;
  v22 = *(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, int *))(*(_QWORD *)v12 + 120LL);
  v27[3] = v20.m128i_i32[0];
  v23 = *(_OWORD *)v27;
  *(_OWORD *)v27 = v19;
  v34[0] = v23;
  v24 = v22(v12, a2, v34, v27);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      291LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v24,
      v26);
  }
  return 0LL;
}
