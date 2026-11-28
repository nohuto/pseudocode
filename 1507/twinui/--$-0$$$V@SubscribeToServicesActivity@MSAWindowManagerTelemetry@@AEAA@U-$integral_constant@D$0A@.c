/*
 * XREFs of ??$?0$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1800D76B0
 * Callers:
 *     ??$Start@$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D71EC (--$Start@$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ @ 0x1800D7770 (-StartActivity@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAAXXZ.c)
 *     ??1Completer@?$static_lazy@VMSAWindowManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D7860 (--1Completer@-$static_lazy@VMSAWindowManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

MSAWindowManagerTelemetry::SubscribeToServicesActivity *__fastcall MSAWindowManagerTelemetry::SubscribeToServicesActivity::SubscribeToServicesActivity(
        MSAWindowManagerTelemetry::SubscribeToServicesActivity *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`MSAWindowManagerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MSAWindowManagerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`MSAWindowManagerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MSAWindowManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_180730320;
    v4 = &`MSAWindowManagerTelemetry::Instance'::`2'::wrapper;
    qword_180730320 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<MSAWindowManagerTelemetry>::Completer::~Completer(&v4);
  }
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"SubscribeToServicesActivity");
  *(_QWORD *)this = &MSAWindowManagerTelemetry::SubscribeToServicesActivity::`vftable';
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::StartActivity(this);
  return this;
}
