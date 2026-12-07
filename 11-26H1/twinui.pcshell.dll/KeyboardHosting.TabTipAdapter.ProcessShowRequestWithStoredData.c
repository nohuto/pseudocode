/*
 * XREFs of ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callers:
 *     ?ExecuteDeferredRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4DeferredShowRequestExecutionReason@2@@Z
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::ProcessShowRequestWithStoredData(
        __int64 **this,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 *v14; // rdi
  __int64 (__fastcall *v15)(__int64 *, _QWORD, _BYTE *, char *, int *, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  unsigned __int8 v19; // al
  char IsEnabled; // al
  __int64 *v21; // r10
  __int64 v22; // r11
  __int64 v23; // r9
  int v25; // [rsp+20h] [rbp-60h]
  char v26; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v27[3]; // [rsp+51h] [rbp-2Fh] BYREF
  unsigned int v28; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v29; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+5Ch] [rbp-24h] BYREF
  int v31; // [rsp+60h] [rbp-20h] BYREF
  __int64 v32; // [rsp+68h] [rbp-18h] BYREF
  int v33[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v29 = a4;
      v30 = a3;
      *(_QWORD *)v33 = "TabTipAdapter::ProcessShowRequestWithStoredData";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_1808583C5,
        v9,
        v10,
        (const wchar_t **)v33,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  KeyboardHosting::TabTipAdapter::LogForegroundAppInfo((__int64)this, a3);
  if ( !a3 )
  {
    v11 = KeyboardHosting::TabTipAdapter::SetOverrideMonitorSizeForSIP((KeyboardHosting::TabTipAdapter *)this);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3559LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  v12 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition((KeyboardHosting::TabTipAdapter *)this, 1);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v27[0] = 0;
    v26 = 0;
    v31 = 0;
    v32 = 0LL;
    v14 = this[15];
    v15 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _BYTE *, char *, int *, __int64 *))(*v14 + 168);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v16 = v15(v14, a3, v27, &v26, &v31, &v32);
    v13 = v16;
    if ( v16 < 0 )
    {
      v17 = 3569LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_22;
    }
    v18 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v18 = KeyboardHosting::TabTipAdapter::ResolveClientPidForViewType((RTL_SRWLOCK *)this, a3);
    }
    v28 = 0;
    if ( KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists((__int64)this, a3, v18, (__int64)&v28) )
    {
      v19 = KeyboardHosting::TabTipAdapter::InvokeIsViewShown((KeyboardHosting::TabTipAdapter *)this, v28);
      KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
        (KeyboardHosting::TabTipAdapter *)this,
        v28,
        v19);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl);
    v21 = this[4];
    v22 = *v21;
    LOBYTE(v23) = v27[0];
    if ( IsEnabled )
    {
      LOBYTE(v25) = v26;
      v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int, unsigned int, unsigned int))(v22 + 752))(
              v21,
              *a2,
              a4,
              v23,
              v25,
              1,
              a3,
              a3,
              v18);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 3612LL;
        goto LABEL_11;
      }
    }
    else
    {
      LOBYTE(v25) = v26;
      v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, __int64, int, int, unsigned int))(v22 + 592))(
              v21,
              *a2,
              a4,
              v23,
              v25,
              1,
              a3);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 3622LL;
        goto LABEL_11;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v13 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3563LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v12);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v13;
}
