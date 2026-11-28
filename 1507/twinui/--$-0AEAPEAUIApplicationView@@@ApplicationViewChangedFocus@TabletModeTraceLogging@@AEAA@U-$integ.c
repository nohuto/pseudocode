/*
 * XREFs of ??$?0AEAPEAUIApplicationView@@@ApplicationViewChangedFocus@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@@Z @ 0x1804BC140
 * Callers:
 *     ?OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800596D0 (-OnApplicationViewChanged@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z @ 0x1804C12A0 (-StartActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@@Z.c)
 */

TabletModeTraceLogging::ApplicationViewChangedFocus *__fastcall TabletModeTraceLogging::ApplicationViewChangedFocus::ApplicationViewChangedFocus(
        TabletModeTraceLogging::ApplicationViewChangedFocus *this,
        char a2,
        struct IApplicationView **a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TabletModeTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TabletModeTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_1807308B0;
    v6 = &`TabletModeTraceLogging::Instance'::`2'::wrapper;
    qword_1807308B0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v6);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"ApplicationViewChangedFocus");
  *(_QWORD *)this = &TabletModeTraceLogging::ApplicationViewChangedFocus::`vftable';
  TabletModeTraceLogging::ApplicationViewChangedFocus::StartActivity(this, *a3);
  return this;
}
