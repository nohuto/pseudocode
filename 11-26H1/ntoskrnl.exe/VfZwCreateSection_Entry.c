/*
 * XREFs of VfZwCreateSection_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwCreateSection_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[6], *a1);
    ViZwCheckObjectAttributes(a1[4], *a1);
    ViZwCheckVirtualAddress(a1[3], *a1);
  }
}
