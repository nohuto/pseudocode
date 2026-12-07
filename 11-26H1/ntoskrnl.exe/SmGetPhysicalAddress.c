/*
 * XREFs of SmGetPhysicalAddress
 * Callers:
 *     SmEtwLogStoreCorruption
 *     SmPrepareForFatalHeapCorruption
 *     SmRecordDecompressionFailureDumpPayload
 * Callees:
 *     MmStoreGetPhysicalAddress
 */

__int64 __fastcall SmGetPhysicalAddress(unsigned __int64 a1)
{
  return MmStoreGetPhysicalAddress(a1);
}
