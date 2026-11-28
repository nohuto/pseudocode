/*
 * XREFs of ??0TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800C8158
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x1800C94D4 (--0TabletModeController@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

TabletModeControllerTelemetry::TMCSwitchMode *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::TMCSwitchMode(
        TabletModeControllerTelemetry::TMCSwitchMode *this)
{
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`TabletModeControllerTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeControllerTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TabletModeControllerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeControllerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v4 = 0;
    Context = &qword_180730158;
    v3 = &`TabletModeControllerTelemetry::Instance'::`2'::wrapper;
    qword_180730158 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v3);
  }
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"TMCSwitchMode");
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  return this;
}
