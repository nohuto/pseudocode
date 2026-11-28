/*
 * XREFs of UQoSCleanupClient @ 0x1C0150FD0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeletePolicyOwner @ 0x1C014E7D0 (EQoSDeletePolicyOwner.c)
 *     UQoSDeleteAllPolicies @ 0x1C0151010 (UQoSDeleteAllPolicies.c)
 */

void __fastcall UQoSCleanupClient(_QWORD *a1)
{
  __int64 v2; // rcx

  UQoSDeleteAllPolicies();
  v2 = a1[7];
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((_QWORD *)v2);
  ExFreePoolWithTag(a1, 0x6E555145u);
}
