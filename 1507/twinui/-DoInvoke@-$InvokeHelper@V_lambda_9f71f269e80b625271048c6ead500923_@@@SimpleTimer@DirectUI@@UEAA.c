/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_9f71f269e80b625271048c6ead500923_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_9f71f269e80b625271048c6ead500923_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::MinProgressComplete);
}
