/*
 * XREFs of PciIommuBusInterface_Reference @ 0x1C003D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciIommuBusInterface_Reference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
}
