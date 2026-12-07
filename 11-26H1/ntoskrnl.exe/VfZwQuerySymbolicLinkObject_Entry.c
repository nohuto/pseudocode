/*
 * XREFs of VfZwQuerySymbolicLinkObject_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViZwCheckUnicodeString
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwQuerySymbolicLinkObject_Entry(__int64 a1)
{
  if ( ViZwShouldCheck() )
  {
    ViZwCheckUnicodeString(*(unsigned __int16 **)(a1 + 16), *(_QWORD *)a1);
    ViZwCheckVirtualAddress(*(_QWORD *)(a1 + 8), *(_QWORD *)a1);
  }
}
