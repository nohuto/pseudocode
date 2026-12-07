/*
 * XREFs of RtlNumberOfClearBits
 * Callers:
 *     PopGetRemainingHibernateRangeDataSize
 *     PopSaveHiberContext
 *     ViThunkApplyWdmThunksCurrentSession
 *     ViThunkCreateSharedExportInformation
 *     ViThunkReplaceAllSharedExports
 * Callees:
 *     RtlNumberOfSetBits
 */

ULONG __stdcall RtlNumberOfClearBits(PRTL_BITMAP BitMapHeader)
{
  unsigned int SizeOfBitMap; // ebx

  SizeOfBitMap = BitMapHeader->SizeOfBitMap;
  return SizeOfBitMap - RtlNumberOfSetBits(BitMapHeader);
}
