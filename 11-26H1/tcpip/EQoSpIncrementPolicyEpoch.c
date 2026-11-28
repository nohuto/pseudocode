/*
 * XREFs of EQoSpIncrementPolicyEpoch @ 0x140152A1C
 * Callers:
 *     EQoSUpdateActiveStoreNetPolicy @ 0x140152528 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableList @ 0x1401527D8 (EQoSpMergePolicyTableList.c)
 *     EQoSCreateActiveStoreNetPolicy @ 0x14017F930 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14017FF3C (EQoSDeleteActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSpCheckMinBwPolicyMixtureConflict @ 0x140180CF0 (EQoSpCheckMinBwPolicyMixtureConflict.c)
 *     EQoSpNotifyPolicyChanged @ 0x140181248 (EQoSpNotifyPolicyChanged.c)
 */

__int64 EQoSpIncrementPolicyEpoch()
{
  __int32 v0; // ecx

  v0 = 1;
  if ( EQoSPolicyEpoch != -1 )
    v0 = EQoSPolicyEpoch + 1;
  EQoSpNotifyPolicyChanged((unsigned int)_InterlockedExchange(&EQoSPolicyEpoch, v0));
  return EQoSpCheckMinBwPolicyMixtureConflict();
}
