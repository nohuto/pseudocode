/*
 * XREFs of ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 * Callers:
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnDismiss@TextUIController@KeyboardHosting@@UEAAJXZ
 *     ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@TouchKeyboardExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::operator()
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::operator()
 *     _lambda_761651535c728f4384c92fdde2969568_::operator()
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::operator()
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_ccd8414836f968572daf28a0695f9141_::operator()
 *     _lambda_da46c47a5a97b993d62186496e0c73cd_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?ReportStopActivity@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        _QWORD *a1,
        int a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  int v6; // r14d
  const struct wil::FailureInfo *v7; // rdx
  int v8; // esi
  int v9; // r14d
  const struct _tlgProvider_t *v10; // rbx
  _BYTE v11[192]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v12; // [rsp+110h] [rbp+67h] BYREF
  PSRWLOCK SRWLock; // [rsp+120h] [rbp+77h] BYREF
  __int64 v14; // [rsp+128h] [rbp+7Fh] BYREF

  v4 = (RTL_SRWLOCK *)a1[35];
  if ( v4 )
  {
    v4 += 33;
    AcquireSRWLockExclusive(v4);
    v12 = 0LL;
  }
  else
  {
    SRWLock = 0LL;
  }
  v5 = a1[34];
  v6 = *(_DWORD *)(v5 + 248);
  if ( v6 < 1 )
  {
    memset_0(v11, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  v8 = *(_DWORD *)(v5 + 72);
  if ( v8 >= 0 )
  {
    *(_DWORD *)(v5 + 72) = a2;
    v8 = a2;
  }
  v9 = v6 - 1;
  *(_DWORD *)(v5 + 248) = v9;
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  if ( v9 )
  {
    v10 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v10 > 5u )
    {
      LODWORD(v12) = GetCurrentThreadId();
      LODWORD(SRWLock) = a2;
      v14 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v10,
        byte_180851CEF,
        (const GUID *)(a1[34] + 8LL),
        0LL,
        (__int64)&v14,
        (__int64)&SRWLock,
        (__int64)&v12);
    }
  }
  else
  {
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      a1,
      v8);
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)a1);
}
