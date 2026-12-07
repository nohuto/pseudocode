/*
 * XREFs of VfZwQueryFullAttributesFile_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwQueryFullAttributesFile_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckObjectAttributes(a1[2], *a1);
    ViZwCheckVirtualAddress(a1[1], *a1);
  }
}
