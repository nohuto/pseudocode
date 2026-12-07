/*
 * XREFs of MiGetVadLargePageIndex
 * Callers:
 *     MiCommitVadPreparePacket
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadLargePageIndex(unsigned int a1)
{
  return (unsigned int)MiVadPageIndices[(a1 >> 17) & 3];
}
