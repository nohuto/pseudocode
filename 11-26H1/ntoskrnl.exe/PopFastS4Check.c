/*
 * XREFs of PopFastS4Check
 * Callers:
 *     PopActionRetrieveInitialState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     <none>
 */

bool PopFastS4Check()
{
  return dword_140F1114C == 4 && !byte_140F11E3C && byte_140F11209 == 1 && byte_140F11200 == 1 && byte_140F1120E == 2;
}
