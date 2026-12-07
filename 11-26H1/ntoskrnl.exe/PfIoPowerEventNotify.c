/*
 * XREFs of PfIoPowerEventNotify
 * Callers:
 *     PopUmpoProcessPowerMessage
 *     PopUmpoSendLegacyEvent
 * Callees:
 *     PfPowerActionNotify
 */

void __fastcall PfIoPowerEventNotify(int a1, __int64 a2, char a3)
{
  if ( a1 == 18 )
  {
    PfPowerActionNotify(5, a3, 0);
  }
}
