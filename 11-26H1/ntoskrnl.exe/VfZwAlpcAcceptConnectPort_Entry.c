/*
 * XREFs of VfZwAlpcAcceptConnectPort_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckObjectAttributes
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwAlpcAcceptConnectPort_Entry(ULONG_PTR *a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckVirtualAddress(a1[9], *a1);
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckVirtualAddress(a1[3], *a1);
    ViZwCheckVirtualAddress(a1[2], *a1);
    ViZwCheckObjectAttributes(a1[6], *a1);
  }
}
