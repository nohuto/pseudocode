/*
 * XREFs of ?OnOnScreenKeyboardVisibilityChanged@TabTipAdapter@KeyboardHosting@@QEAAJ_N@Z
 * Callers:
 *     ?HandleUtilityChangeEvent@TouchKeyboardExperienceManager@@CAXQEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 *     ?OnOnScreenKeyboardVisibilityChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@2Shell@Internal@Windows@@IW4CoreKeyboardViewType@Core@Text@5UI@6@I@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ResolvePrimaryViewId@TabTipAdapter@KeyboardHosting@@AEAAIW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnOnScreenKeyboardVisibilityChanged(
        KeyboardHosting::TabTipAdapter *this,
        char a2)
{
  __int64 v4; // rdx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  int v19; // [rsp+70h] [rbp+28h] BYREF
  char v20; // [rsp+78h] [rbp+30h] BYREF
  const wchar_t *v21; // [rsp+80h] [rbp+38h] BYREF
  const wchar_t *v22; // [rsp+88h] [rbp+40h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v5 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      v20 = a2;
      v21 = (const wchar_t *)"TabTipAdapter::OnOnScreenKeyboardVisibilityChanged - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>>(
        (__int64)v5,
        byte_180858641,
        v6,
        v7,
        &v21,
        (__int64)&v20);
    }
  }
  v8 = *((_QWORD *)this + 16);
  v19 = 0;
  LOBYTE(v4) = a2;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 136LL))(v8, v4, &v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3358LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v12 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v12 > 5u )
    {
      LODWORD(v21) = v19;
      v22 = (const wchar_t *)"TabTipAdapter::OnOnScreenKeyboardVisibilityChanged - PolicyResolved";
      v20 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_18085866B,
        v13,
        v14,
        &v22,
        (__int64)&v20,
        (__int64)&v21);
    }
  }
  if ( v19 == 2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v15 = KeyboardHosting::TabTipAdapter::ResolvePrimaryViewId((RTL_SRWLOCK *)this, 0);
      v16 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, v15, 0, 0);
      if ( v16 < 0 )
      {
        v17 = 3371LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v16);
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, *((_DWORD *)this + 234), 0, 0);
      if ( v16 < 0 )
      {
        v17 = 3375LL;
        goto LABEL_13;
      }
    }
  }
  return 0LL;
}
