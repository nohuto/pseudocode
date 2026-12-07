/*
 * XREFs of VfZwSetValueKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwSetValueKey_Entry(__int64 a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 32), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
  }
}
