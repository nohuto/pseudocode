/*
 * XREFs of ?_Exec@?$_CancellationTokenCallback@V_lambda_bd362193b244db5d2bf684fcf53e6607_@@@details@pplx@@MEAAXXZ @ 0x180107CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall pplx::details::_CancellationTokenCallback<_lambda_bd362193b244db5d2bf684fcf53e6607_>::_Exec(__int64 a1)
{
  pplx::details::_CancellationTokenState::_Cancel(*(pplx::details::_CancellationTokenState **)(a1 + 40));
}
