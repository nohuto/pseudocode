/*
 * XREFs of ?OnKeyboardButtonRequestShow@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callers:
 *     ?OnTouchKeyboardInvoked@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?OnPrimaryViewSystemLevelShowRequested@TabTipAdapter@KeyboardHosting@@QEAAJPEA_NAEBUhstring@winrt@@V?$optional@W4CoreKeyboardModality@Core@Text@Internal@UI@Windows@@@std@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager2::OnKeyboardButtonRequestShow(TouchKeyboardExperienceManager2 *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rbx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const wchar_t *v11; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v2 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v2 > 5u )
    {
      v11 = (const wchar_t *)"TKEM2::OnKeyboardButtonRequestShow";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)v2,
        byte_180852596,
        v3,
        v4,
        &v11);
    }
  }
  v5 = *((_QWORD *)this + 23);
  if ( !v5 )
  {
    v6 = -2147467259;
    v7 = 435LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  BYTE4(v11) = 0;
  v9 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v12, &pvData);
  v6 = KeyboardHosting::TabTipAdapter::OnPrimaryViewSystemLevelShowRequested(v5, &v11, v9, (__int64)v11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  if ( v6 < 0 )
  {
    v7 = 437LL;
    goto LABEL_6;
  }
  return 0LL;
}
