/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x180462F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_06c622a1f7fff11afea56c6a5bf4bbf2_>::DoInvoke(__int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), AccountsSettingsUIEvent::MinProgressComplete);
}
