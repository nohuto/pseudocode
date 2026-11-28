/*
 * XREFs of ?IsEnabled@EdgeTelemetry@@SA_NE_K@Z @ 0x180009F08
 * Callers:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009E50 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ??$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QEAW4RAW_INPUT_TYPE@@@Z @ 0x180009EC4 (--$EdgeUiInvoked@AEAW4EDGEUI_INDEX@@W4RAW_INPUT_TYPE@@@EdgeTelemetry@@SAXAEAW4EDGEUI_INDEX@@$$QE.c)
 *     ?GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800B08C0 (-GetAutohideImmuneWorkArea@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1800CAE00 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1800CB040 (-v_Invoke@CTitleBarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInvocation@@4@Z @ 0x1801CF720 (-TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_NUtagPOINT@@PEA_NPEAPEAUIEdgeUiTouchInv.c)
 * Callees:
 *     ?get@?$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z @ 0x180009F48 (-get@-$static_lazy@VEdgeTelemetry@@@details@wil@@QEAAPEAVEdgeTelemetry@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x180040BC4 (_tlgKeywordOn.c)
 */

char __fastcall EdgeTelemetry::IsEnabled(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r8
  char v3; // r9
  _DWORD *v4; // rcx

  v1 = wil::details::static_lazy<EdgeTelemetry>::get(
         a1,
         _lambda_5a0013c50c148aff44cd9cb1457108f6_::_lambda_invoker_cdecl_);
  v3 = 0;
  v4 = *(_DWORD **)(v1 + 8);
  if ( v4 && *v4 )
    return (unsigned __int8)tlgKeywordOn(v4, 0LL, v2, 0LL) != 0;
  return v3;
}
