/*
 * XREFs of ??0HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1800BDFC8
 * Callers:
 *     ??0BackTracker@@QEAA@XZ @ 0x1800CA86C (--0BackTracker@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

BackTelemetry::HandlingInvocation *__fastcall BackTelemetry::HandlingInvocation::HandlingInvocation(
        BackTelemetry::HandlingInvocation *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`BackTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BackTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BackTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BackTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180730040;
    v3 = &`BackTelemetry::Instance'::`2'::wrapper;
    qword_180730040 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v3);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"HandlingInvocation");
  *(_QWORD *)this = &BackTelemetry::HandlingInvocation::`vftable';
  return this;
}
