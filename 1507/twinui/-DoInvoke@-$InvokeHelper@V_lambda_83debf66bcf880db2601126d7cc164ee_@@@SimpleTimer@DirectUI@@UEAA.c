/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1801365A0
 * Callers:
 *     ?s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180136520 (-s_ActionCallback@SimpleTimer@DirectUI@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_83debf66bcf880db2601126d7cc164ee_>::DoInvoke(__int64 a1)
{
  return CTileView::_LockModelFromPreventableChanges(*(_QWORD *)(a1 + 8), 2u, 0LL);
}
