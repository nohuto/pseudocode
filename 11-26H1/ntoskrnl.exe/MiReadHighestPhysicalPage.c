/*
 * XREFs of MiReadHighestPhysicalPage
 * Callers:
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCreateAweInfoBitMap
 *     MiFindLargePageMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReadHighestPhysicalPage(__int64 a1)
{
  return *(_QWORD *)(a1 + 22280);
}
