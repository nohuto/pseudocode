/*
 * XREFs of VfZwMapViewOfSection_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwMapViewOfSection_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[7], *a1);
    ViZwCheckVirtualAddress(a1[4], *a1);
    ViZwCheckVirtualAddress(a1[3], *a1);
  }
}
