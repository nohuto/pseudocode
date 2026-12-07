/*
 * XREFs of ?OnKeyboardClientRegistered@TouchKeyboardExperienceManager2@@EEAAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?FindViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall TouchKeyboardExperienceManager2::OnKeyboardClientRegistered(
        TouchKeyboardExperienceManager2 *this,
        int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  int v7; // eax
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const char *v11; // rcx
  unsigned __int8 *v12; // rdx
  _QWORD *ViewInfosByProcess; // rax
  bool v14; // bl
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  const wchar_t *v18; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+80h] [rbp+20h] BYREF
  int v21; // [rsp+98h] [rbp+38h] BYREF

  v6 = *((_QWORD *)this + 20);
  if ( v6 && (v7 = *(_DWORD *)(v6 + 516)) != 0 && a2 == v7 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v8 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v11 = "TKEM2::OnKeyboardClientRegistered - SkippedUwpInputApp";
        v12 = (unsigned __int8 *)&unk_1808520F8;
LABEL_7:
        v18 = (const wchar_t *)v11;
        v21 = a2;
        v20 = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v8,
          v12,
          v9,
          v10,
          &v18,
          (__int64)&v21,
          (__int64)&v20);
      }
    }
  }
  else
  {
    ViewInfosByProcess = (_QWORD *)KeyboardHosting::TextUIViewRegistry::FindViewInfosByProcess(
                                     *((RTL_SRWLOCK **)this + 16),
                                     (__int64)v19,
                                     a2);
    v14 = *ViewInfosByProcess != ViewInfosByProcess[1];
    std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)v19);
    if ( v14 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v8 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v8 > 5u )
        {
          v11 = "TKEM2::OnKeyboardClientRegistered - SkippedDuplicatePid";
          v12 = (unsigned __int8 *)&unk_180852076;
          goto LABEL_7;
        }
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
      {
        v15 = TouchKeyboardExperienceTraceLogging::Provider();
        if ( *(_DWORD *)v15 > 5u )
        {
          v20 = a3;
          v21 = a2;
          v18 = (const wchar_t *)"TKEM2::OnKeyboardClientRegistered";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            (__int64)v15,
            byte_1808520B7,
            v16,
            v17,
            &v18,
            (__int64)&v21,
            (__int64)&v20);
        }
      }
      KeyboardHosting::TextUIViewRegistry::AddOrUpdateViewInfosByProcess(
        *((KeyboardHosting::TextUIViewRegistry **)this + 16),
        a2,
        a3);
    }
  }
}
