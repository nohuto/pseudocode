/*
 * XREFs of VfZwRemoveIoCompletionEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwRemoveIoCompletionEx_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckVirtualAddress(a1[3], *a1);
    ViZwCheckVirtualAddress(a1[2], *a1);
  }
}
