/*
 * XREFs of ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??4ViewOptions@@QEAAAEAU0@$$QEAU0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?GetViewOptions@@YA?AUViewOptions@@AEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@AEBV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 *     ?IsTouchKeyboardViewId@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewShowingResponse(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // edi
  bool v9; // zf
  char IsTouchKeyboardViewId; // si
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __m128 *ViewOptions; // rax
  ViewOptions *v15; // rax
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  char IsEnabled; // al
  unsigned int v20; // edx
  int v21; // eax
  int v23; // [rsp+20h] [rbp-E0h]
  char v24; // [rsp+40h] [rbp-C0h] BYREF
  char v25; // [rsp+41h] [rbp-BFh] BYREF
  bool v26[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  int v30; // [rsp+54h] [rbp-ACh]
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+5Ch] [rbp-A4h]
  int v33; // [rsp+64h] [rbp-9Ch]
  __int128 v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h]
  _BYTE v36[72]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v37; // [rsp+D8h] [rbp-28h]
  float v38; // [rsp+E0h] [rbp-20h]
  float v39; // [rsp+E4h] [rbp-1Ch]
  float v40; // [rsp+E8h] [rbp-18h]
  float v41; // [rsp+ECh] [rbp-14h]
  char v42; // [rsp+F0h] [rbp-10h]
  _BYTE v43[24]; // [rsp+F8h] [rbp-8h] BYREF
  __m128 v44[2]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v45[24]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v5 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v27 = *((_DWORD *)this + 246);
      *(_QWORD *)v28 = "TabTipAdapter::OnPrimaryViewShowingResponse - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_180858941,
        v6,
        v7,
        (const wchar_t **)v28,
        (__int64)&v27);
    }
  }
  if ( *((_QWORD *)this + 123) )
  {
    KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
      (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v36,
      *(const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 120)
                                                                               + 8
                                                                               * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))));
    if ( !v42 )
    {
      while ( *((_QWORD *)this + 123) )
      {
        std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                      + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
        v9 = (*((_QWORD *)this + 123))-- == 1LL;
        if ( v9 )
        {
          *((_QWORD *)this + 122) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 122);
        }
      }
      v8 = -2147418113;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1638LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_34;
    }
    v24 = 0;
    (*(void (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewShowingResponseEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
      a3,
      &v24);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      IsTouchKeyboardViewId = KeyboardHosting::TabTipAdapter::IsTouchKeyboardViewId(this, v37);
    }
    else
    {
      IsTouchKeyboardViewId = v37 == *((_DWORD *)this + 234);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v11 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v11 > 5u )
      {
        v25 = IsTouchKeyboardViewId;
        v26[0] = v24 != 0;
        v27 = v37;
        *(_QWORD *)v28 = "TabTipAdapter::OnPrimaryViewShowingResponse - ResponseReceived";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)v11,
          byte_1808588A1,
          v12,
          v13,
          (const wchar_t **)v28,
          (__int64)&v27,
          (__int64)v26,
          (__int64)&v25);
      }
    }
    if ( v24 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
      v20 = v37;
      if ( !IsEnabled )
      {
        v20 = *((_DWORD *)this + 234);
      }
      v21 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, v20, 0, 0, 0);
      v8 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1696LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_34;
      }
    }
    else
    {
      v31 = 0;
      v32 = 0LL;
      v33 = 0;
      v34 = 0LL;
      v35 = 0LL;
      v27 = 0;
      (*(void (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 16) + 232LL))(*((_QWORD *)this + 16), &v27);
      ViewOptions = GetViewOptions(v44, (__int64)v36, (__int64)v43, v27);
      ViewOptions::operator=((__int64)&v31, (__int64)ViewOptions);
      std::vector<Geometry::CRect>::_Tidy((__int64)v45);
      v15 = ViewOptions::ViewOptions((ViewOptions *)v44, (const struct ViewOptions *)&v31);
      v28[0] = (int)v38;
      v28[1] = (int)v39;
      v29 = (int)(float)(v40 + v38);
      v30 = (int)(float)(v41 + v39);
      v16 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow((__int64)this, v37, v28, (__int64)v15);
      v8 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1668LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v16);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v34);
LABEL_34:
        std::vector<Geometry::CRect>::_Tidy((__int64)v43);
        return v8;
      }
      if ( IsTouchKeyboardViewId )
      {
        v18 = *((unsigned int *)this + 98);
        if ( (_DWORD)v18 != 1 )
        {
          v18 = 2LL;
          *((_DWORD *)this + 98) = 2;
        }
        LOBYTE(v23) = *((_BYTE *)this + 397);
        LOBYTE(v17) = *((_BYTE *)this + 396);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**((_QWORD **)this + 4) + 656LL))(
          *((_QWORD *)this + 4),
          v18,
          0LL,
          v17,
          v23);
        *((_DWORD *)this + 98) = 0;
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)&v34);
    }
    std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                  + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
    v9 = (*((_QWORD *)this + 123))-- == 1LL;
    if ( v9 )
    {
      *((_QWORD *)this + 122) = 0LL;
    }
    else
    {
      ++*((_QWORD *)this + 122);
    }
    v8 = 0;
    goto LABEL_34;
  }
  v8 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1625LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)0x8000FFFFLL);
  return v8;
}
