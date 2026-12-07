/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireTimerEvent@AccountsSettingsController@@AEAAXVUID@@@Z
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_72523d1a2248a93a05c5597f94ef6b78___::DoInvoke(
        __int64 a1)
{
  return AccountsSettingsController::_FireTimerEvent(
           *(_QWORD *)(a1 + 8),
           (__int64)AccountsSettingsUIEvent::MaxProgressComplete);
}
