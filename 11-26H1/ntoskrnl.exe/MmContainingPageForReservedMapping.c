/*
 * XREFs of MmContainingPageForReservedMapping
 * Callers:
 *     PnprCopyReservedMapping
 *     PnprRecopyMappingReserve
 * Callees:
 *     MiGetContainingPageTable
 */

ULONG_PTR __fastcall MmContainingPageForReservedMapping(unsigned __int64 a1)
{
  return MiGetContainingPageTable(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
}
