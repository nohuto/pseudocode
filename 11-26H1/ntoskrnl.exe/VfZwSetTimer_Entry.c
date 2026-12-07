/*
 * XREFs of VfZwSetTimer_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwSetTimer_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckVirtualAddress(a1[4], *a1);
    ViZwCheckVirtualAddress(a1[3], *a1);
    ViZwCheckVirtualAddress(a1[1], *a1);
  }
}
