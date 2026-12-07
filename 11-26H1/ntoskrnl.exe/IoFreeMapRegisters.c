/*
 * XREFs of IoFreeMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __stdcall IoFreeMapRegisters(PDMA_ADAPTER DmaAdapter, PVOID MapRegisterBase, ULONG NumberOfMapRegisters)
{
  guard_dispatch_icall_no_overrides((__int64)DmaAdapter, MapRegisterBase, NumberOfMapRegisters);
}
