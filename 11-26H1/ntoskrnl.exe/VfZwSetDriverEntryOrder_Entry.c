/*
 * XREFs of VfZwSetDriverEntryOrder_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void VfZwSetDriverEntryOrder_Entry()
{
  ULONG_PTR *v0; // r8

  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(v0[2], *v0);
  }
}
