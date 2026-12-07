/*
 * XREFs of MmSetAddressRangeModified
 * Callers:
 *     <none>
 * Callees:
 *     MmSetAddressRangeModifiedEx
 */

BOOLEAN __stdcall MmSetAddressRangeModified(PVOID Address, SIZE_T Length)
{
  return MmSetAddressRangeModifiedEx((unsigned __int64)Address, Length);
}
