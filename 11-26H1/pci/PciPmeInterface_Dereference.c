/*
 * XREFs of PciPmeInterface_Dereference @ 0x14002C3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPmeInterface_Dereference(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1216));
}
