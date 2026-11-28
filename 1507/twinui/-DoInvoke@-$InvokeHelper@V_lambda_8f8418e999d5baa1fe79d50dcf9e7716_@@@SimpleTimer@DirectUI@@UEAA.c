/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_8f8418e999d5baa1fe79d50dcf9e7716_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_8f8418e999d5baa1fe79d50dcf9e7716_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::MaxProgressComplete);
}
