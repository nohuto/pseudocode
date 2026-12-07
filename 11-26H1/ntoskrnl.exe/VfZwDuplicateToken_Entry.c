/*
 * XREFs of VfZwDuplicateToken_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwDuplicateToken_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckObjectAttributes(a1[3], *a1);
    ViZwCheckVirtualAddress(a1[1], *a1);
  }
}
