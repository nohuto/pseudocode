/*
 * XREFs of ?StartActivity@OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAAXXZ
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?Provider@PlayToReceiverManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?zInternalStart@?$ActivityBase@VPlayToReceiverManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 */

void __fastcall PlayToReceiverManagerTelemetry::OnShellRunningActivity::StartActivity(
        PlayToReceiverManagerTelemetry::OnShellRunningActivity *this)
{
  __int64 v2; // rcx
  const struct _tlgProvider_t *v3; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v5; // r8
  const GUID *v6; // rcx
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  wil::ActivityBase<PlayToReceiverManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v3 = PlayToReceiverManagerLogging::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_QWORD *)this + 34);
    v7 = CurrentThreadId;
    v8 = 0LL;
    if ( !*(_BYTE *)(v5 + 4) || _tlgGuidIsZero((const struct _GUID *)(v5 + 24)) )
    {
      v6 = 0LL;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v3,
      byte_18047F3B8,
      (const GUID *)(v5 + 8),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*((_DWORD *)this + 78) )
  {
    wil::details::ThreadFailureCallbackHolder::StartWatching((PlayToReceiverManagerTelemetry::OnShellRunningActivity *)((char *)this + 288));
  }
}
