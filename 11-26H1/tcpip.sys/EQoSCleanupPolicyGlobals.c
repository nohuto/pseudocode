/*
 * XREFs of EQoSCleanupPolicyGlobals
 * Callers:
 *     EQoSInitializePolicyGlobals
 *     EQoSStartModules
 *     EQoSStopModules
 * Callees:
 *     EQoSDereferencePolicyOwner
 */

void EQoSCleanupPolicyGlobals()
{
  __int64 i; // rbx
  PVOID v1; // rcx

  for ( i = 0LL; i != 3; ++i )
  {
    v1 = EQoSWellKnownPolicyOwners[i];
    if ( v1 )
    {
      EQoSDereferencePolicyOwner((__int64)v1);
      EQoSWellKnownPolicyOwners[i] = 0LL;
    }
  }
  ExDeleteNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
}
