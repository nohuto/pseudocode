/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18016B1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(a1 - 24);
}
