/*
 * XREFs of ?OnKeyboardClientUnregistered@TouchKeyboardExperienceManager2@@EEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?ClearAndDestroyViewsByProcess@UwpViewEventObserver@KeyboardHosting@@QEAAXI@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnKeyboardClientUnregistered(
        TouchKeyboardExperienceManager2 *this,
        int a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  KeyboardHosting::TextUIViewRegistry **v7; // rcx
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF
  bool v9; // [rsp+70h] [rbp+8h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF
  const wchar_t *v11; // [rsp+88h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v4 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      v9 = *((_QWORD *)this + 18) != 0LL;
      v10 = a2;
      v11 = (const wchar_t *)"TKEM2::OnKeyboardClientUnregistered";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v4,
        byte_180852039,
        v5,
        v6,
        &v11,
        (__int64)&v10,
        (__int64)&v9);
    }
  }
  v7 = (KeyboardHosting::TextUIViewRegistry **)*((_QWORD *)this + 18);
  if ( v7 )
  {
    KeyboardHosting::UwpViewEventObserver::ClearAndDestroyViewsByProcess(v7, a2);
  }
  else
  {
    KeyboardHosting::TextUIViewRegistry::RemoveViewInfosByProcess(
      *((KeyboardHosting::TextUIViewRegistry **)this + 16),
      v8,
      a2);
    std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)v8);
  }
}
