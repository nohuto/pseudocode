/*
 * XREFs of VfZwOpenEnlistment_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwOpenEnlistment_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckObjectAttributes(a1[1], *a1);
  }
}
