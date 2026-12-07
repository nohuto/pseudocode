/*
 * XREFs of ?OnInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedHideEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_back_internal@AEBUPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@?$deque@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@V?$allocator@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@std@@@std@@AEAAXAEBUPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??1OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??4OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJI_N@Z
 *     ?InvokeIsAnyViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnInputAppRequestedHideActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedHide(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *a3)
{
  int v5; // eax
  int v6; // eax
  bool v7; // r14
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  DWORD v12; // edx
  char IsEnabled; // al
  unsigned int v14; // edx
  bool v15; // si
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // eax
  int v22; // [rsp+28h] [rbp-E0h]
  _BYTE v23[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  __m256i v29; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v30[4]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-50h]
  _OWORD v32[4]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v33; // [rsp+108h] [rbp+0h]
  unsigned int v34; // [rsp+110h] [rbp+8h]
  int v35; // [rsp+114h] [rbp+Ch]
  __int128 v36; // [rsp+118h] [rbp+10h]
  char v37; // [rsp+128h] [rbp+20h]
  bool v38; // [rsp+129h] [rbp+21h]
  int v39; // [rsp+12Ah] [rbp+22h]
  __int16 v40; // [rsp+12Eh] [rbp+26h]
  void *v41[3]; // [rsp+130h] [rbp+28h] BYREF
  volatile signed __int32 *v42[42]; // [rsp+148h] [rbp+40h] BYREF
  volatile signed __int32 *v43[42]; // [rsp+298h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v24 = 0;
  v26 = 11;
  v5 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded(this);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2030LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5,
      v22);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *, unsigned int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v24);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      2031LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v22);
  }
  KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
    this,
    v24,
    (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v26);
  v7 = v26 != 1;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v42,
    (__int64)"OnInputAppRequestedHideActivity");
  v42[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::`vftable';
  if ( v7 )
  {
    v8 = v26;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v43,
      (__int64)"OnInputAppRequestedHideActivity");
    v43[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity *)v43,
      v24,
      v8);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::operator=((__int64)v42, (__int64)v43);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::~OnInputAppRequestedHideActivity(v43);
  }
  v23[0] = 0;
  v28 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *, _BYTE *))(**((_QWORD **)this + 15) + 120LL))(
         *((_QWORD *)this + 15),
         v24,
         &v28,
         v23);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2043LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v27 = 0;
  v9 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedHideEventArgs *, int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v27);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 2046LL;
    goto LABEL_27;
  }
  if ( v23[0] )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v14 = v24;
    if ( IsEnabled )
    {
      if ( !KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(this, v24) )
      {
        v14 = v24;
LABEL_13:
        v9 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedHide(this, v14, v27 == 1);
        v10 = v9;
        if ( v9 < 0 )
        {
          v11 = 2065LL;
          goto LABEL_27;
        }
        if ( !KeyboardHosting::TabTipAdapter::InvokeIsAnyViewShown(this) )
        {
          v9 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0);
          v10 = v9;
          if ( v9 < 0 )
          {
            v11 = 2069LL;
            goto LABEL_27;
          }
        }
        goto LABEL_21;
      }
    }
    else if ( v24 != *((_DWORD *)this + 234) )
    {
      goto LABEL_13;
    }
    v15 = v27 == 1;
    memset_0(v30, 0, 0x48uLL);
    memset(&v29.m256i_u64[1], 0, 24);
    v16 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v16 > 5u )
    {
      LOBYTE(v25) = !v15;
      v29.m256i_i64[0] = (__int64)"TabTipAdapter::OnInputAppRequestedHide - HideAllowed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
        (__int64)v16,
        byte_180858779,
        v17,
        v18,
        (const wchar_t **)&v29,
        (__int64)&v25);
    }
    v32[0] = v30[0];
    v32[1] = v30[1];
    v32[2] = v30[2];
    v32[3] = v30[3];
    v33 = v31;
    v34 = v24;
    v35 = v28;
    v36 = 0LL;
    v37 = 0;
    v38 = v15;
    v39 = 0;
    v40 = 0;
    std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>(v41, (void **)&v29.m256i_i64[1]);
    std::deque<KeyboardHosting::TabTipAdapter::PendingShowHideViewData>::_Emplace_back_internal<KeyboardHosting::TabTipAdapter::PendingShowHideViewData const &>(
      (_QWORD *)this + 119,
      (const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v32);
    LOBYTE(v19) = !v15;
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 6) + 136LL))(
            *((_QWORD *)this + 6),
            0LL,
            v19);
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2090LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v20);
      std::vector<Geometry::CRect>::_Tidy((__int64)v41);
      std::vector<Geometry::CRect>::_Tidy((__int64)&v29.m256i_i64[1]);
LABEL_28:
      TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::~OnInputAppRequestedHideActivity(v42);
      return v10;
    }
    std::vector<Geometry::CRect>::_Tidy((__int64)v41);
    std::vector<Geometry::CRect>::_Tidy((__int64)&v29.m256i_i64[1]);
  }
LABEL_21:
  if ( v7 )
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v42,
      v12);
  }
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedHideActivity::~OnInputAppRequestedHideActivity(v42);
  return 0LL;
}
