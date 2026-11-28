/*
 * XREFs of ??0ForgetNetworkProfile@NetworkUxTelemetry@@QEAA@XZ @ 0x180086DA4
 * Callers:
 *     ?ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x18008BEC0 (-ForgetProfile@CWifiProfileHelper@DataModel@SystemSettings@@UEAAJPEBG@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180086168 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VNetworkUxTelemetry@@@details@wil@@QEAA@XZ @ 0x18008840C (--1Completer@-$static_lazy@VNetworkUxTelemetry@@@details@wil@@QEAA@XZ.c)
 */

NetworkUxTelemetry::ForgetNetworkProfile *__fastcall NetworkUxTelemetry::ForgetNetworkProfile::ForgetNetworkProfile(
        NetworkUxTelemetry::ForgetNetworkProfile *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`NetworkUxTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NetworkUxTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`NetworkUxTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`NetworkUxTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180376498;
    v3 = &`NetworkUxTelemetry::Instance'::`2'::wrapper;
    qword_180376498 = (__int64)&ImeSettingsTraceLoggingTelemetry::`vftable';
    wil::details::static_lazy<NetworkUxTelemetry>::Completer::~Completer(&v3);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    this,
    *((_QWORD *)Context + 1),
    (__int64)"ForgetNetworkProfile");
  *(_QWORD *)this = &NetworkUxTelemetry::ForgetNetworkProfile::`vftable';
  return this;
}
