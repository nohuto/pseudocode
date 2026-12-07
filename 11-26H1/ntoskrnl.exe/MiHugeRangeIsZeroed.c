/*
 * XREFs of MiHugeRangeIsZeroed
 * Callers:
 *     MiPartitionTransferAllocateHugeRange
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiHugeRangeIsZeroed(__int64 a1, int a2)
{
  return (*(_QWORD *)(qword_140E2EFC0 + 8LL * (a2 & 0x3FFFFF)) & 0x10000LL) == 0;
}
