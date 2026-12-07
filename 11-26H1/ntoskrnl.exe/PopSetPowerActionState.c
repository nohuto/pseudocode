/*
 * XREFs of PopSetPowerActionState
 * Callers:
 *     PopExecutePowerAction
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 */

void __fastcall PopSetPowerActionState(char a1)
{
  if ( byte_140F11121 != a1 )
  {
    byte_140F11121 = a1;
    if ( a1 )
    {
      PopDeepSleepSetDisengageReason(5);
    }
    else
    {
      PopDeepSleepClearDisengageReason(5);
    }
  }
}
