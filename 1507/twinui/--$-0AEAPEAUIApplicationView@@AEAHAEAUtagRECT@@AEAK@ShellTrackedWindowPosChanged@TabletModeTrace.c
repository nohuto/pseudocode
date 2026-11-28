/*
 * XREFs of ??$?0AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIApplicationView@@AEAHAEAUtagRECT@@AEAK@Z @ 0x1804BC210
 * Callers:
 *     ?ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z @ 0x1804C0B70 (-ShellTrackedWindowPosChanged@TabletModePositioner@@UEAAXPEAUIApplicationView@@HUtagRECT@@K@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@HAEBUtagRECT@@K@Z @ 0x1804C1758 (-StartActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXPEAUIApplicationView@@H.c)
 */

TabletModeTraceLogging::ShellTrackedWindowPosChanged *__fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::ShellTrackedWindowPosChanged(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        char a2,
        struct IApplicationView **a3,
        int *a4,
        struct tagRECT *a5,
        _DWORD *a6)
{
  const struct tagRECT *v9; // r9
  _RTL_RUN_ONCE *v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  LPVOID Context; // [rsp+60h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`TabletModeTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TabletModeTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TabletModeTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TabletModeTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v12 = 0;
    Context = &qword_1807308B0;
    v11 = &`TabletModeTraceLogging::Instance'::`2'::wrapper;
    qword_1807308B0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v11);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"ShellTrackedWindowPosChanged");
  v9 = a5;
  *(_QWORD *)this = &TabletModeTraceLogging::ShellTrackedWindowPosChanged::`vftable';
  TabletModeTraceLogging::ShellTrackedWindowPosChanged::StartActivity(this, *a3, *a4, v9, *a6);
  return this;
}
