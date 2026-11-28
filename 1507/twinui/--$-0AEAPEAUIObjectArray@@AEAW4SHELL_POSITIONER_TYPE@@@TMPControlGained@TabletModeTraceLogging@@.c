/*
 * XREFs of ??$?0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlGained@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x1804BC3C8
 * Callers:
 *     ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804BDC00 (-ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804C19F4 (-StartActivity@TMPControlGained@TabletModeTraceLogging@@QEAAXPEAUIObjectArray@@W4SHELL_POSITIONE.c)
 */

_QWORD *__fastcall TabletModeTraceLogging::TMPControlGained::TMPControlGained(
        _QWORD *a1,
        char a2,
        _QWORD *a3,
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
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>((__int64)a1, *((_QWORD *)Context + 1), (__int64)"TMPControlGained");
  *a1 = &TabletModeTraceLogging::TMPControlGained::`vftable';
  TabletModeTraceLogging::TMPControlGained::StartActivity(a1, *a3, *a4);
  return a1;
}
