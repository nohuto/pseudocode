/*
 * XREFs of PciBusInterface_Dereference
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciBusInterface_Dereference(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 1760));
}
