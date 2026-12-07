/*
 * XREFs of PciIommuBusInterface_Reference
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciIommuBusInterface_Reference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
}
