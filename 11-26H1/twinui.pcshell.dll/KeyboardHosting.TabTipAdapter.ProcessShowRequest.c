/*
 * XREFs of ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 * Callers:
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetApplicationViewIdIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@IAEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?LogForegroundAppInfo@TabTipAdapter@KeyboardHosting@@AEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolveClientPidForViewType@TabTipAdapter@KeyboardHosting@@QEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessShowRequest(
        KeyboardHosting::TabTipAdapter *a1,
        unsigned int a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, char *, __int64 *, unsigned int *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned __int8 v16; // al
  char IsEnabled; // al
  __int64 *v18; // r11
  __int64 v19; // rdi
  __int64 v20; // r9
  int v22; // [rsp+20h] [rbp-50h]
  unsigned int v23; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned int v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  int v27[2]; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v29; // [rsp+B0h] [rbp+40h] BYREF
  char v30; // [rsp+B8h] [rbp+48h] BYREF

  v29 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v5 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v25 = a2;
      *(_QWORD *)v27 = "TabTipAdapter::ProcessShowRequest";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_18085839D,
        v6,
        v7,
        (const wchar_t **)v27,
        (__int64)&v25);
    }
  }
  KeyboardHosting::TabTipAdapter::LogForegroundAppInfo((__int64)a1, a2);
  if ( !a2 )
  {
    v8 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP(a1);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3453LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v9 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(a1, 1);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v30 = 0;
    LOBYTE(v29) = 0;
    v24 = 0;
    v26 = 0LL;
    v11 = *((_QWORD *)a1 + 15);
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *, unsigned int *, __int64 *))(*(_QWORD *)v11
                                                                                                  + 168LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v13 = v12(v11, a2, &v30, &v29, &v24, &v26);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 3464LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v13);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      return v10;
    }
    v15 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v15 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)a1, a2);
    }
    v23 = 0;
    if ( KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists((__int64)a1, a2, v15, (__int64)&v23) )
    {
      v16 = KeyboardHosting::TabTipAdapter::InvokeIsViewShown(a1, v23);
      KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(a1, v23, v16);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v18 = (__int64 *)*((_QWORD *)a1 + 4);
    v19 = *v18;
    LOBYTE(v20) = v30;
    if ( IsEnabled )
    {
      LOBYTE(v22) = v29;
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int, unsigned int, unsigned int))(v19 + 752))(
              v18,
              v26,
              v24,
              v20,
              v22,
              1,
              a2,
              a2,
              v15);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 3494LL;
        goto LABEL_18;
      }
    }
    else
    {
      LOBYTE(v22) = v29;
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int))(v19 + 592))(
              v18,
              v26,
              v24,
              v20,
              v22,
              1,
              a2);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 3504LL;
        goto LABEL_18;
      }
    }
    v10 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3457LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
