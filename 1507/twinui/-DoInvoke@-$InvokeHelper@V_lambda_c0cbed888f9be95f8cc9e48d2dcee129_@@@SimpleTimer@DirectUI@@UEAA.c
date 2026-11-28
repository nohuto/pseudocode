/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_c0cbed888f9be95f8cc9e48d2dcee129_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x18045F490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_c0cbed888f9be95f8cc9e48d2dcee129_>::DoInvoke(__int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::ShowProgress);
}
