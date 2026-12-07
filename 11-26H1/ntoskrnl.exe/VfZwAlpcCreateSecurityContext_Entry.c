/*
 * XREFs of VfZwAlpcCreateSecurityContext_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void VfZwAlpcCreateSecurityContext_Entry()
{
  ULONG_PTR *v0; // r8

  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(v0[1], *v0);
  }
}
