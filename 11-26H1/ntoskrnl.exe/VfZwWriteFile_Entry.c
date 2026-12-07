/*
 * XREFs of VfZwWriteFile_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckApcRequirement
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

char __fastcall VfZwWriteFile_Entry(ULONG_PTR *a1)
{
  int v2; // eax

  v2 = ViZwShouldCheck();
  if ( v2 )
  {
    ViZwCheckVirtualAddress(a1[7], *a1);
    ViZwCheckVirtualAddress(a1[6], *a1);
    ViZwCheckVirtualAddress(a1[5], *a1);
    ViZwCheckVirtualAddress(a1[4], *a1);
    ViZwCheckVirtualAddress(a1[2], *a1);
    ViZwCheckVirtualAddress(a1[1], *a1);
    LOBYTE(v2) = ViZwCheckApcRequirement(*a1);
  }
  return v2;
}
