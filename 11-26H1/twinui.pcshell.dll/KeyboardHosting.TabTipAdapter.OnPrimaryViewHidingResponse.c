/*
 * XREFs of ?OnPrimaryViewHidingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewHidingResponseEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@5@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?FireInputPaneHidingEvent@TabTipAdapter@KeyboardHosting@@AEAAXI_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeInputAppRequestedHide@TabTipAdapter@KeyboardHosting@@AEAAJI_N@Z
 *     ?InvokeIsAnyViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyCurrentVisibilityState@TabTipAdapter@KeyboardHosting@@QEAAJIW4KeyboardVisibilityChangeReason@2@_N1@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnPrimaryViewHidingResponse(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewHidingResponseEventArgs *a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // ebx
  bool v12; // zf
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  char IsEnabled; // al
  unsigned int v23; // edx
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, bool *, _BYTE *, int *, int *); // rbx
  int v26; // eax
  __int64 v27; // rdx
  char v29; // [rsp+40h] [rbp-69h] BYREF
  bool v30; // [rsp+41h] [rbp-68h] BYREF
  _BYTE v31[2]; // [rsp+42h] [rbp-67h] BYREF
  int v32; // [rsp+44h] [rbp-65h] BYREF
  int v33[2]; // [rsp+48h] [rbp-61h] BYREF
  const wchar_t *v34; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v35[72]; // [rsp+60h] [rbp-49h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp-1h]
  char v37; // [rsp+C0h] [rbp+17h]
  bool v38; // [rsp+C1h] [rbp+18h]
  _BYTE v39[24]; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v5 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    *(_QWORD *)v33 = "TabTipAdapter::OnPrimaryViewHidingResponse";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      (__int64)v5,
      byte_180858883,
      v6,
      v7,
      (const wchar_t **)v33);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v32 = *((_DWORD *)this + 246);
      *(_QWORD *)v33 = "TabTipAdapter::OnPrimaryViewHidingResponse - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_1808588E4,
        v9,
        v10,
        (const wchar_t **)v33,
        (__int64)&v32);
    }
  }
  if ( *((_QWORD *)this + 123) )
  {
    KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
      (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v35,
      *(const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData **)(*((_QWORD *)this + 120)
                                                                               + 8
                                                                               * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))));
    if ( v37 )
    {
      while ( *((_QWORD *)this + 123) )
      {
        std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                      + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
        v12 = (*((_QWORD *)this + 123))-- == 1LL;
        if ( v12 )
        {
          *((_QWORD *)this + 122) = 0LL;
        }
        else
        {
          ++*((_QWORD *)this + 122);
        }
      }
      v11 = -2147418113;
      wil::details::in1diag3::Log_Hr(
        retaddr,
        1725LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)0x8000FFFFLL);
      goto LABEL_40;
    }
    v29 = 0;
    (*(void (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerPrimaryViewHidingResponseEventArgs *, char *))(*(_QWORD *)a3 + 48LL))(
      a3,
      &v29);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v13 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v13 > 5u )
      {
        v30 = v38;
        v31[0] = v29 != 0;
        v32 = v36;
        *(_QWORD *)v33 = "TabTipAdapter::OnPrimaryViewHidingResponse - ResponseReceived";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          (__int64)v13,
          byte_180858737,
          v14,
          v15,
          (const wchar_t **)v33,
          (__int64)&v32,
          (__int64)v31,
          (__int64)&v30);
      }
    }
    if ( !v29 )
    {
      v11 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedHide(this, v36, v38);
      if ( v11 )
      {
        KeyboardHosting::TabTipAdapter::FireInputPaneHidingEvent(this, v36, v16);
LABEL_40:
        std::vector<Geometry::CRect>::_Tidy((__int64)v39);
        return v11;
      }
      if ( !KeyboardHosting::TabTipAdapter::InvokeIsAnyViewShown(this) )
      {
        v17 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 1752LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v18,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_40;
        }
      }
LABEL_36:
      std::vector<Geometry::CRect>::_Tidy(*(_QWORD *)(*((_QWORD *)this + 120)
                                                    + 8 * (*((_QWORD *)this + 122) & (*((_QWORD *)this + 121) - 1LL))) + 104LL);
      v12 = (*((_QWORD *)this + 123))-- == 1LL;
      if ( v12 )
      {
        *((_QWORD *)this + 122) = 0LL;
      }
      else
      {
        ++*((_QWORD *)this + 122);
      }
      v11 = 0;
      goto LABEL_40;
    }
    v19 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v19 > 5u )
    {
      v34 = (const wchar_t *)"TabTipAdapter::OnPrimaryViewHidingResponse - HideCancelled";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v19,
        byte_180858719,
        v20,
        v21,
        &v34);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v23 = v36;
    if ( !IsEnabled )
    {
      v23 = *((_DWORD *)this + 234);
    }
    v17 = KeyboardHosting::TabTipAdapter::NotifyCurrentVisibilityState((__int64)this, v23, 0, 1u, 0);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = 1770LL;
      goto LABEL_23;
    }
    v30 = 0;
    v31[0] = 0;
    v32 = 0;
    *(_QWORD *)v33 = 0LL;
    v24 = *((_QWORD *)this + 15);
    v25 = *(__int64 (__fastcall **)(__int64, _QWORD, bool *, _BYTE *, int *, int *))(*(_QWORD *)v24 + 168LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
    v26 = v25(v24, 0LL, &v30, v31, &v32, v33);
    v11 = v26;
    if ( v26 >= 0 )
    {
      v26 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 1) + 24LL))(
              (char *)this + 8,
              (unsigned int)v32,
              0LL);
      v11 = v26;
      if ( v26 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
        goto LABEL_36;
      }
      v27 = 1778LL;
    }
    else
    {
      v27 = 1777LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
    goto LABEL_40;
  }
  v11 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    1714LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)0x8000FFFFLL);
  return v11;
}
