/*
 * XREFs of ?Instance@EdgeTelemetry@@KAPEAV1@XZ @ 0x1800090E8
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007EF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180008440 (-MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiMouseInvocation@@@Z.c)
 *     ?EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z @ 0x18000A56C (-EdgeUiInvoked_@EdgeTelemetry@@QEBAXII@Z.c)
 *     ?EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z @ 0x18000A618 (-EdgeUiInvokeTaskbar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800445A0 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x180249BE8 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ @ 0x180249E7C (-EdgeUiAutoHideImmuneWorkAreaUnavailable_@EdgeTelemetry@@QEBAXXZ.c)
 *     ?EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z @ 0x18024D414 (-EdgeUiInvokeTitleBar_@EdgeTelemetry@@QEBAXI@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18024DBB0 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BE07C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct EdgeTelemetry *EdgeTelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`EdgeTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `EdgeTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`EdgeTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_18072EEF0;
    v1 = &`EdgeTelemetry::Instance'::`2'::wrapper;
    qword_18072EEF0 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v1);
  }
  return (struct EdgeTelemetry *)Context;
}
