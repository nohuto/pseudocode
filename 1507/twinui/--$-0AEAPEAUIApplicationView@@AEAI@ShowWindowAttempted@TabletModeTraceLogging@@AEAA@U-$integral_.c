/*
 * XREFs of ??$?0AEAPEAUIApplicationView@@AEAI@ShowWindowAttempted@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAI@Z @ 0x1804BC2F8
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z @ 0x1804C0FB0 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUIApplicationView@@IPEAK@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@I@Z @ 0x1804C18DC (-StartActivity@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@I@Z.c)
 */

TabletModeTraceLogging::ShowWindowAttempted *__fastcall TabletModeTraceLogging::ShowWindowAttempted::ShowWindowAttempted(
        TabletModeTraceLogging::ShowWindowAttempted *this,
        char a2,
        struct IApplicationView **a3,
        unsigned int *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TabletModeTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TabletModeTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v9 = 0;
    Context = &qword_1807308B0;
    v8 = &`TabletModeTraceLogging::Instance'::`2'::wrapper;
    qword_1807308B0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v8);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>((__int64)this, *((_QWORD *)Context + 1), (__int64)"ShowWindowAttempted");
  *(_QWORD *)this = &TabletModeTraceLogging::ShowWindowAttempted::`vftable';
  TabletModeTraceLogging::ShowWindowAttempted::StartActivity(this, *a3, *a4);
  return this;
}
