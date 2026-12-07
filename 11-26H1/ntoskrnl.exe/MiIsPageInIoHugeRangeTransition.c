/*
 * XREFs of MiIsPageInIoHugeRangeTransition
 * Callers:
 *     MiDeleteStaleCacheMaps
 *     MiDereferenceIoHugeRange
 *     MiDereferenceIoPages
 *     MiSetIoPfnNodeCellsActive
 * Callees:
 *     MiIsPageInHugePfn
 */

_BOOL8 __fastcall MiIsPageInIoHugeRangeTransition(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx

  return (unsigned int)MiIsPageInHugePfn(a1) && (*(_QWORD *)(qword_140E2EFC0 + 8 * ((v1 >> 18) & 0x3FFFFF)) & 7) == 5;
}
