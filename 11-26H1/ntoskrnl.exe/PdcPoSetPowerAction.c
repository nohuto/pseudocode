/*
 * XREFs of PdcPoSetPowerAction
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoSetPowerAction(__int64 a1, unsigned int a2, int *a3, int a4, unsigned int a5)
{
  PopAcquirePolicyLock();
  PopExecutePowerAction(a1, a2, a3, a4, a5);
  return PopReleasePolicyLock();
}
