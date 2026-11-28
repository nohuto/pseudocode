/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180463000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_4dcc93eb9f2cbb527f6d499c4af7e3a1_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::ShowProgress);
}
