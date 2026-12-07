/*
 * XREFs of PdcPoNetworkResiliency
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopNetUpdateDsAccounting
 *     PopPowerAggregatorNotifyPdcResilicyNetworkPhaseState
 *     PopReleasePolicyLock
 */

NTSTATUS __fastcall PdcPoNetworkResiliency(char a1)
{
  PopAcquirePolicyLock();
  PopNetUpdateDsAccounting(a1);
  PopReleasePolicyLock();
  return PopPowerAggregatorNotifyPdcResilicyNetworkPhaseState(a1);
}
