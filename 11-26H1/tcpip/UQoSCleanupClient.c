/*
 * XREFs of UQoSCleanupClient @ 0x140182870
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x14013A1E8 (EQoSDereferencePolicyOwner.c)
 *     UQoSDeleteAllPolicies @ 0x140182B10 (UQoSDeleteAllPolicies.c)
 */

void __fastcall UQoSCleanupClient(volatile signed __int32 **P)
{
  UQoSDeleteAllPolicies();
  EQoSDereferencePolicyOwner(P[7]);
  ExFreePoolWithTag(P, 0x6E555145u);
}
