/*
 * XREFs of ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?ProcessShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEA_N@Z
 *     ?ProcessShowRequestWithStoredData@TabTipAdapter@KeyboardHosting@@AEAAJV?$ComPtr@U?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@789UI@Windows@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(
        KeyboardHosting::TabTipAdapter *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  unsigned int v3; // ebx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  _WORD *v9; // rax
  _WORD *v10; // rax
  _QWORD *v11; // rax
  HSTRING Reserved1; // rbx
  _QWORD *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  _BYTE v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-BCh] BYREF
  int v18[2]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD Src[4]; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER v23; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-38h]
  _WORD v25[24]; // [rsp+DAh] [rbp-26h] BYREF
  _WORD v26[3]; // [rsp+10Ah] [rbp+Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v3 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v6 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v6 > 5u )
    {
      v16[0] = v3;
      v17 = a2;
      *(_QWORD *)v18 = "TabTipAdapter::UpdateViewVisibilityInShellPreference";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v6,
        byte_180858458,
        v7,
        v8,
        (const wchar_t **)v18,
        (__int64)&v17,
        (__int64)v16);
    }
  }
  std::wstring::wstring((__int64)Src, (__int64)L"ViewVisibilityUpdated_");
  v9 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v25, a2);
  std::wstring::wstring((__int64)v19, v9, v25);
  std::wstring::append(Src, v19);
  std::wstring::_Tidy_deallocate((__int64)v19);
  v10 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v26, v3);
  std::wstring::wstring((__int64)v19, v10, v26);
  v11 = v19;
  if ( v19[3] > 7uLL )
  {
    v11 = (_QWORD *)v19[0];
  }
  *(_QWORD *)v18 = v11;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)v18)[1].Reserved.Reserved1;
  v13 = Src;
  if ( Src[3] > 7uLL )
  {
    v13 = (_QWORD *)Src[0];
  }
  *(_QWORD *)v18 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, (const WCHAR **)v18);
  v15 = KeyboardHosting::TabTipAdapter::SetShellPreference(this, (HSTRING)v14[1].Reserved.Reserved1, Reserved1);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4303LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v15);
  }
  v22 = 0LL;
  v24 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
