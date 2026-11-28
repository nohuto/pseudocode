/*
 * XREFs of EQoSCleanupPolicyGlobals @ 0x14025B9F8
 * Callers:
 *     EQoSStopModules @ 0x14025B5A4 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x14028DC54 (EQoSStartModules.c)
 *     EQoSInitializePolicyGlobals @ 0x14028DE60 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     EQoSDereferencePolicyOwner @ 0x14013A1E8 (EQoSDereferencePolicyOwner.c)
 */

void EQoSCleanupPolicyGlobals()
{
  __int64 i; // rbx
  volatile signed __int32 *v1; // rcx

  for ( i = 0LL; i != 3; ++i )
  {
    v1 = (volatile signed __int32 *)EQoSWellKnownPolicyOwners[i];
    if ( v1 )
    {
      EQoSDereferencePolicyOwner(v1);
      EQoSWellKnownPolicyOwners[i] = 0LL;
    }
  }
  ExDeleteNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
}
