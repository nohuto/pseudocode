/*
 * XREFs of VfZwDuplicateObject_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void VfZwDuplicateObject_Entry()
{
  ULONG_PTR *v0; // r8

  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(v0[3], *v0);
  }
}
