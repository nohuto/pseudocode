/*
 * XREFs of ExUpdateOsPfnInRegistry
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PsGetCurrentServerSiloGlobals
 */

__int64 ExUpdateOsPfnInRegistry()
{
  __int64 v0; // rdx
  _QWORD *CurrentServerSiloGlobals; // rcx
  unsigned int v2; // r8d
  __int64 v3; // r9
  unsigned int v4; // r10d
  unsigned int v5; // r11d

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( qword_140FD7498 )
  {
    return (unsigned int)guard_dispatch_icall_no_overrides(CurrentServerSiloGlobals[109], v5, v0, v2, v3);
  }
  return v4;
}
