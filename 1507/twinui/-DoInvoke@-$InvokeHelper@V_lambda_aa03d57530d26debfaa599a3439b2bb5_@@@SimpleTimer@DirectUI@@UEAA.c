/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_aa03d57530d26debfaa599a3439b2bb5_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180463020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_aa03d57530d26debfaa599a3439b2bb5_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::MaxProgressComplete);
}
