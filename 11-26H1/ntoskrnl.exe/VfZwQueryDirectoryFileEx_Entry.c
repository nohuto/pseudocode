/*
 * XREFs of VfZwQueryDirectoryFileEx_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckApcRequirement
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

char __fastcall VfZwQueryDirectoryFileEx_Entry(__int64 a1)
{
  int v2; // eax

  v2 = ViZwShouldCheck();
  if ( v2 )
  {
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 56), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 48), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 40), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 32), *(_QWORD *)a1);
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 8), *(_QWORD *)a1);
    LOBYTE(v2) = ViZwCheckApcRequirement(*(_QWORD *)a1);
  }
  return v2;
}
